/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081AE0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C0122AA4 (TcpDestroyMdlChain.c)
 *     TcpBuildMdlChain @ 0x1C0132CFC (TcpBuildMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned int a6)
{
  _QWORD *v6; // r15
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // r12
  unsigned int v15; // r13d
  __int64 v16; // r14
  unsigned int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  char *v21; // rdx
  bool v22; // zf
  __int64 v24; // rax
  __int64 v25; // r12
  PSLIST_ENTRY v26; // rax
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(__int64, __int64, __int64, __int64); // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  unsigned __int64 v35; // r12
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  _QWORD *i; // rsi
  _QWORD *v45; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v47; // [rsp+28h] [rbp-48h]
  unsigned int LockArray_high; // [rsp+40h] [rbp-30h]
  __int64 v49; // [rsp+48h] [rbp-28h] BYREF
  __int64 v50; // [rsp+50h] [rbp-20h] BYREF
  __int64 v51; // [rsp+58h] [rbp-18h] BYREF
  __int64 v52; // [rsp+60h] [rbp-10h] BYREF
  _QWORD *j; // [rsp+68h] [rbp-8h]
  __int64 v54; // [rsp+B0h] [rbp+40h]
  int v55; // [rsp+B0h] [rbp+40h]
  __int64 v56; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v57; // [rsp+C8h] [rbp+58h] BYREF

  LOBYTE(v57) = a4;
  v6 = a5;
  v8 = *(_QWORD *)(a2 + 64);
  v49 = 0LL;
  v57 = 0;
  *a5 = 0LL;
  v50 = 0LL;
  if ( !v8
    || (v10 = *(_QWORD *)(v8 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v10 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v11 = *(_QWORD *)(v10 + 8), *(_DWORD *)(v11 + 40) >= 0x20000u)
    || (v12 = *(_QWORD *)(v10 + 112), v49 = v12, !v11) )
  {
    v47 = 0;
    v32 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpDelayedDeliveryNblPool, 4032LL, 0LL, 0LL);
    v33 = v32;
    if ( v32 )
    {
      if ( *(int *)(a3 + 136) < 0 )
        *(_DWORD *)(v32 + 136) |= 0x80000000;
      *(_DWORD *)(v32 + 136) |= 0x10000000u;
      v34 = *(_QWORD *)(a3 + 8);
      v35 = *(unsigned int *)(v34 + 24);
      v52 = *(_QWORD *)(v34 + 8);
      LODWORD(a5) = *(_DWORD *)(v34 + 16);
      v36 = *(_QWORD *)(v32 + 8);
      v49 = *(_QWORD *)(v36 + 32);
      if ( v35 > 0xFC0 )
      {
        *(_QWORD *)v49 = TcpBuildMdlChain((unsigned int)(v35 - 4032), &v56);
        if ( !*(_QWORD *)v49 )
        {
          LOBYTE(v42) = 1;
          NetioDereferenceNetBufferList(v33, v42, v43);
          return 3221225495LL;
        }
        v37 = v56;
      }
      else
      {
        v37 = *(_QWORD *)(v36 + 8);
      }
      *(_QWORD *)(v33 + 112) = v37;
      *(_DWORD *)(v36 + 80) = 0;
      *(_DWORD *)(v36 + 40) = 0;
      v57 = 0;
      *(_DWORD *)(v36 + 16) = 0;
      *(_DWORD *)(v36 + 24) = v35;
      LOBYTE(v47) = (*(_DWORD *)(a3 + 144) & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v52, &a5, &v49, &v57, v35, v47, &v50);
      if ( v50 != v35 )
      {
        LOBYTE(v38) = 1;
        NetioDereferenceNetBufferList(v33, v38, v39);
        return 3221225473LL;
      }
      v40 = *(_QWORD *)(v33 + 112);
      if ( v57 )
        *(_DWORD *)(v40 + 40) = v57;
      else
        *(_DWORD *)(v40 + 40) = 4032;
      v41 = *(_QWORD *)(a2 + 64);
      if ( v41 )
      {
        if ( *(_QWORD *)(v41 + 8) )
          **(_QWORD **)(v41 + 16) = v33;
        else
          *(_QWORD *)(v41 + 8) = v33;
      }
      else
      {
        for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
          ;
        v45 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
        *i = v45;
        if ( !v45 )
          goto LABEL_16;
        *(_QWORD *)(a2 + 64) = v45;
        *v45 = 0LL;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v33;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v33;
LABEL_16:
      v19 = a6;
      v20 = a6;
      *(_QWORD *)a3 = 0LL;
      v21 = (char *)qword_1C01E5298 + 64 * v20;
      if ( *((_QWORD *)v21 + 5) )
        **((_QWORD **)v21 + 6) = a3;
      else
        *((_QWORD *)v21 + 5) = a3;
      v22 = *(_DWORD *)v21 == 0;
      *((_QWORD *)v21 + 6) = a3;
      if ( v22 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v19, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v19);
      }
      *v6 = v50;
      return 0LL;
    }
    return 3221225495LL;
  }
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0LL;
  v54 = 0LL;
  v15 = 0;
  v16 = *(unsigned int *)(v13 + 24);
  v52 = *(_QWORD *)(v13 + 8);
  LODWORD(a5) = *(_DWORD *)(v13 + 16);
  v17 = *(_DWORD *)(v12 + 40);
  if ( v17 >= 0xFC0 )
    goto LABEL_50;
  v57 = *(_DWORD *)(v12 + 40);
  v15 = v17;
  *(_DWORD *)(v12 + 40) = 4032;
  if ( !v57 )
    goto LABEL_50;
  if ( v16 + (unsigned __int64)v57 > 0xFC0 )
  {
    if ( v57 )
    {
      v55 = v16 + v57 - 4032;
      goto LABEL_24;
    }
LABEL_50:
    v55 = v16;
LABEL_24:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = LockArray_high + 1;
    v51 = 0LL;
    LODWORD(v56) = LockArray_high + 1;
    for ( j = &v51; ; j = &v14->Next )
    {
      if ( (unsigned int)v24 >= *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v24 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      v25 = *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v24);
      if ( !*(_BYTE *)(v25 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpDelayedDeliveryMdlPool,
          *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v24));
      ++*(_DWORD *)(v25 + 20);
      v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
      if ( !v26 )
      {
        v27 = *(unsigned int *)(v25 + 44);
        v28 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v25 + 48);
        v29 = *(unsigned int *)(v25 + 40);
        v30 = *(unsigned int *)(v25 + 36);
        ++*(_DWORD *)(v25 + 24);
        v26 = (PSLIST_ENTRY)v28(v30, v27, v29, v25);
        if ( !v26 )
        {
          if ( v51 )
            TcpDestroyMdlChain(v51, LockArray_high);
          goto LABEL_54;
        }
      }
      v14 = v26 - 4;
      *j = v26 - 4;
      v55 -= 4032;
      if ( v55 <= 0 )
        break;
      v24 = (unsigned int)v56;
    }
    v31 = v51;
    v54 = v51;
    if ( v51 )
    {
      *(_QWORD *)v49 = v51;
      if ( !v57 )
        v49 = v31;
      goto LABEL_9;
    }
LABEL_54:
    if ( v57 )
      *(_DWORD *)(v49 + 40) = v57;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v52, &a5, &v49, &v57, v16, (*(_DWORD *)(a3 + 144) & 8) != 0, &v50);
  if ( v50 == v16 )
  {
    if ( v14 )
      *(_QWORD *)(v10 + 112) = v14;
    v18 = *(_QWORD *)(v10 + 112);
    if ( v57 )
      *(_DWORD *)(v18 + 40) = v57;
    else
      *(_DWORD *)(v18 + 40) = 4032;
    *(_DWORD *)(v11 + 24) += v16;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
    goto LABEL_16;
  }
  if ( v14 )
  {
    if ( v15 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
    TcpDestroyMdlChain(v54, a6);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
  }
  return 3221225473LL;
}

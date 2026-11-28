/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpBuildMdlChain @ 0x1C00A57B4 (TcpBuildMdlChain.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C0127AB4 (TcpDestroyMdlChain.c)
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
  char *v20; // rdx
  bool v21; // zf
  __int64 v23; // rax
  __int64 v24; // r12
  PSLIST_ENTRY v25; // rax
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64); // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rcx
  unsigned __int64 v35; // r12
  __int64 v36; // r13
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  _QWORD *i; // r12
  _QWORD *v43; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v45; // [rsp+28h] [rbp-48h]
  __int64 v46; // [rsp+40h] [rbp-30h] BYREF
  __int64 v47; // [rsp+48h] [rbp-28h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h] BYREF
  __int64 v49; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *j; // [rsp+60h] [rbp-10h]
  __int64 v51; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v52; // [rsp+B8h] [rbp+48h]
  unsigned int v53; // [rsp+C8h] [rbp+58h] BYREF

  LOBYTE(v53) = a4;
  v51 = a1;
  v6 = a5;
  v8 = *(_QWORD *)(a2 + 64);
  v46 = 0LL;
  v53 = 0;
  *a5 = 0LL;
  v47 = 0LL;
  if ( !v8
    || (v10 = *(_QWORD *)(v8 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v10 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v11 = *(_QWORD *)(v10 + 8), *(_DWORD *)(v11 + 40) >= 0x20000u)
    || (v12 = *(_QWORD *)(v10 + 112), v46 = v12, !v11) )
  {
    v32 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            4032LL,
            0LL,
            0LL,
            TcpDelayedDeliveryCompletionRoutine,
            0LL);
    v33 = v32;
    if ( v32 )
    {
      if ( *(int *)(a3 + 136) < 0 )
        *(_DWORD *)(v32 + 136) |= 0x80000000;
      *(_DWORD *)(v32 + 136) |= 0x10000000u;
      v34 = *(_QWORD *)(a3 + 8);
      v19 = a6;
      v35 = *(unsigned int *)(v34 + 24);
      v49 = *(_QWORD *)(v34 + 8);
      LODWORD(a5) = *(_DWORD *)(v34 + 16);
      v36 = *(_QWORD *)(v32 + 8);
      v46 = *(_QWORD *)(v36 + 32);
      if ( v35 > 0xFC0 )
      {
        *(_QWORD *)v46 = TcpBuildMdlChain((unsigned int)(v35 - 4032), &v51, a6);
        if ( !*(_QWORD *)v46 )
        {
          LOBYTE(v41) = 1;
          NetioDereferenceNetBufferList(v33, v41);
          return 3221225495LL;
        }
        v37 = v51;
      }
      else
      {
        v37 = *(_QWORD *)(v36 + 8);
      }
      *(_QWORD *)(v33 + 112) = v37;
      *(_DWORD *)(v36 + 80) = 0;
      *(_DWORD *)(v36 + 40) = 0;
      v53 = 0;
      *(_DWORD *)(v36 + 16) = 0;
      *(_DWORD *)(v36 + 24) = v35;
      LOBYTE(v45) = (*(_DWORD *)(a3 + 144) & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v49, &a5, &v46, &v53, v35, v45, &v47);
      if ( v47 != v35 )
      {
        LOBYTE(v38) = 1;
        NetioDereferenceNetBufferList(v33, v38);
        return 3221225473LL;
      }
      v39 = *(_QWORD *)(v33 + 112);
      if ( v53 )
        *(_DWORD *)(v39 + 40) = v53;
      else
        *(_DWORD *)(v39 + 40) = 4032;
      v40 = *(_QWORD *)(a2 + 64);
      if ( v40 )
      {
        if ( *(_QWORD *)(v40 + 8) )
          **(_QWORD **)(v40 + 16) = v33;
        else
          *(_QWORD *)(v40 + 8) = v33;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v33;
      }
      else
      {
        for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
          ;
        v43 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
        *i = v43;
        if ( v43 )
        {
          *(_QWORD *)(a2 + 64) = v43;
          *v43 = 0LL;
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v33;
          *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v33;
        }
      }
      goto LABEL_17;
    }
    return 3221225495LL;
  }
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0LL;
  v51 = 0LL;
  v15 = 0;
  v16 = *(unsigned int *)(v13 + 24);
  v49 = *(_QWORD *)(v13 + 8);
  LODWORD(a5) = *(_DWORD *)(v13 + 16);
  v17 = *(_DWORD *)(v12 + 40);
  if ( v17 >= 0xFC0 )
    goto LABEL_50;
  v53 = *(_DWORD *)(v12 + 40);
  v15 = v17;
  *(_DWORD *)(v12 + 40) = 4032;
  if ( !v53 )
    goto LABEL_50;
  if ( v16 + (unsigned __int64)v53 > 0xFC0 )
  {
    if ( v53 )
    {
      LODWORD(v51) = v16 + v53 - 4032;
      goto LABEL_25;
    }
LABEL_50:
    LODWORD(v51) = v16;
LABEL_25:
    v48 = 0LL;
    v23 = a6 + 1;
    v52 = a6 + 1;
    for ( j = &v48; ; j = &v14->Next )
    {
      if ( (unsigned int)v23 >= *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v23 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      v24 = *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v23);
      if ( !*(_BYTE *)(v24 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpDelayedDeliveryMdlPool,
          *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v23));
      ++*(_DWORD *)(v24 + 20);
      v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v24);
      if ( !v25 )
      {
        v26 = *(unsigned int *)(v24 + 44);
        v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v24 + 48);
        v28 = *(unsigned int *)(v24 + 40);
        v29 = *(unsigned int *)(v24 + 36);
        ++*(_DWORD *)(v24 + 24);
        v25 = (PSLIST_ENTRY)v27(v29, v26, v28, v24);
        if ( !v25 )
        {
          if ( v48 )
            TcpDestroyMdlChain(v48, a6);
          goto LABEL_56;
        }
      }
      v14 = v25 - 4;
      LODWORD(v51) = v51 - 4032;
      v30 = v51;
      *j = v25 - 4;
      if ( v30 <= 0 )
        break;
      v23 = v52;
    }
    v31 = v48;
    v51 = v48;
    if ( v48 )
    {
      *(_QWORD *)v46 = v48;
      if ( !v53 )
        v46 = v31;
      goto LABEL_9;
    }
LABEL_56:
    if ( v53 )
      *(_DWORD *)(v46 + 40) = v53;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v49, &a5, &v46, &v53, v16, (*(_DWORD *)(a3 + 144) & 8) != 0, &v47);
  if ( v47 == v16 )
  {
    if ( v14 )
      *(_QWORD *)(v10 + 112) = v14;
    v18 = *(_QWORD *)(v10 + 112);
    if ( v53 )
      *(_DWORD *)(v18 + 40) = v53;
    else
      *(_DWORD *)(v18 + 40) = 4032;
    *(_DWORD *)(v11 + 24) += v16;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
    v19 = a6;
LABEL_17:
    v20 = (char *)qword_1C01F7420 + 64 * (unsigned __int64)v19;
    *(_QWORD *)a3 = 0LL;
    if ( *((_QWORD *)v20 + 5) )
      **((_QWORD **)v20 + 6) = a3;
    else
      *((_QWORD *)v20 + 5) = a3;
    v21 = *(_DWORD *)v20 == 0;
    *((_QWORD *)v20 + 6) = a3;
    if ( v21 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(v19, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v19);
    }
    *v6 = v47;
    return 0LL;
  }
  if ( v14 )
  {
    if ( v15 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
    TcpDestroyMdlChain(v51, a6);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
  }
  return 3221225473LL;
}

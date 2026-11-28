/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006CA20
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0048AB0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C006CDD0 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     FlpAcceptPacket @ 0x1C01B4618 (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01B47FC (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01B486C (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        bool a5,
        _DWORD *a6,
        char a7)
{
  __int64 v9; // rsi
  _QWORD *v10; // r14
  ULONG v11; // r12d
  ULONG v12; // r13d
  ULONG CurrentProcessorNumber; // eax
  char v14; // cl
  __int64 *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rbx
  int v19; // esi
  unsigned int v20; // r14d
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  __int64 *v24; // rcx
  bool v25; // zf
  unsigned __int8 v26; // si
  char v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  _QWORD *v32; // rdi
  _QWORD *v33; // rbx
  __int64 (__fastcall *v34)(); // rdx
  unsigned __int8 v35; // si
  __int16 v36; // r14
  __int64 v37; // r12
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rbx
  _QWORD *v41; // rbx
  _QWORD *i; // rdi
  int v43; // [rsp+30h] [rbp-61h]
  __int64 v44; // [rsp+38h] [rbp-59h] BYREF
  __int16 v45; // [rsp+40h] [rbp-51h] BYREF
  ULONG Count; // [rsp+44h] [rbp-4Dh]
  _QWORD *v47; // [rsp+48h] [rbp-49h] BYREF
  ULONG v48; // [rsp+50h] [rbp-41h]
  __int64 *v49; // [rsp+58h] [rbp-39h]
  __int64 *v50; // [rsp+60h] [rbp-31h]
  unsigned int v51; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v52; // [rsp+6Ch] [rbp-25h]
  __int64 *v53; // [rsp+70h] [rbp-21h]
  _QWORD *v54; // [rsp+78h] [rbp-19h] BYREF
  __int64 v55; // [rsp+80h] [rbp-11h] BYREF
  __int64 v56; // [rsp+E0h] [rbp+4Fh] BYREF
  ULONG v57; // [rsp+E8h] [rbp+57h] BYREF
  __int64 v58; // [rsp+F0h] [rbp+5Fh] BYREF
  int v59; // [rsp+F8h] [rbp+67h]

  v59 = a4;
  v58 = a3;
  v54 = 0LL;
  v9 = 0LL;
  v44 = 0LL;
  v10 = 0LL;
  v47 = 0LL;
  v11 = 0;
  v57 = 0;
  v12 = 0;
  Count = 0;
  a5 = a3 == 0;
  LOWORD(v56) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v14 = a7;
  v15 = (__int64 *)&v47;
  v16 = CurrentProcessorNumber;
  v48 = CurrentProcessorNumber;
  v49 = (__int64 *)&v47;
  v53 = (__int64 *)&v54;
  v50 = &v44;
  v52 = a7 & 1;
  LOBYTE(v17) = (a7 & 1) != 0;
  LOBYTE(v59) = v17;
  v18 = (__int64)a2;
  if ( !a2 )
  {
LABEL_22:
    *a6 += v11;
    if ( v10 )
    {
      *v15 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        if ( v47 )
        {
          v35 = v59;
          v36 = v56;
          v37 = v48;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v47,
              v35,
              (unsigned int)&v58,
              (__int64)&v57,
              (__int64)&v56);
            v38 = v56;
            if ( v56 )
            {
              v39 = v57;
              if ( v36 == 2 )
              {
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipGlobalCounters + 16 * v37 + 1) += v57;
                *((_QWORD *)TcpipGlobalCounters + 16 * v37 + 2) += v39;
              }
              else if ( v36 == 23 )
              {
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipGlobalCounters + 16 * v37 + 5) += v57;
                *((_QWORD *)TcpipGlobalCounters + 16 * v37 + 6) += v39;
              }
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 64LL))(
                *(_QWORD *)(v38 + 80),
                v58,
                v35);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v38 + 32), v39);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v58, v35);
            }
          }
          while ( v47 );
          v9 = v44;
        }
      }
      else
      {
        if ( (_WORD)v56 == 2 )
        {
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)(unsigned int)v16 + 1) += v12;
          *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)(unsigned int)v16 + 2) += v12;
        }
        else if ( (_WORD)v56 == 23 )
        {
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)(unsigned int)v16 + 5) += v12;
          *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)(unsigned int)v16 + 6) += v12;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 64LL))(
          *(_QWORD *)(a1 + 208),
          v47);
      }
    }
    v25 = v9 == 0;
    v26 = v59;
    if ( !v25 )
    {
      *v50 = 0LL;
      if ( *(_DWORD *)(a1 + 1336) )
      {
        while ( v44 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v44,
            v26,
            (unsigned int)&v58,
            (__int64)&v57,
            (__int64)&v56);
          v40 = v56;
          if ( v56 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(v56, v58, v26);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 32), v57);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v58, v26);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(a1 + 32) + 504LL))(
          *(_QWORD *)(a1 + 192),
          v44,
          v26,
          v16);
      }
    }
    if ( Count )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count);
    v27 = a5;
    goto LABEL_33;
  }
  v19 = a7 & 2;
  v43 = v19;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v55,
                             (unsigned int)&v51,
                             (unsigned int)&v57,
                             (unsigned int)&v45,
                             a1,
                             v18)
      || (v20 = v51, (*(_DWORD *)(a1 + 220) & 0x24) != 0)
      && (*(_DWORD *)(a1 + 1016) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v55, v51, a1, (unsigned __int8)v59) )
    {
      if ( !v19 )
      {
        v31 = v53;
        v53 = (__int64 *)v18;
        *v31 = v18;
      }
      goto LABEL_18;
    }
    if ( !v19 )
    {
      if ( !a5 )
        NetioInitializeNetBufferListContext(v18, 0LL, v58, a1);
      *(_DWORD *)(v18 + 136) |= 0x20000000u;
      goto LABEL_9;
    }
    v28 = v18;
    v29 = NetioAllocateAndReferenceCopyNetBufferListEx(v18, FlpFreeNetBufferListChain, a1, (unsigned __int8)v59);
    v18 = v29;
    if ( v29 )
    {
      NetioCopyNetBufferListInformation(v29, v28);
      ++Count;
      v19 = v43;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v18 + 272) = *(unsigned int *)(a1 + 936);
      if ( v20 )
        *(_DWORD *)(v18 + 136) |= 0x40000000u;
      v21 = (unsigned __int16)v57;
      ++v11;
      v22 = *(struct _NET_BUFFER **)(v18 + 8);
      *(_DWORD *)(v18 + 140) = 0;
      if ( v21 )
      {
        v23 = v21 + v22->CurrentMdlOffset;
        if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
        }
        else
        {
          v22->DataOffset += v21;
          v22->DataLength -= v21;
          v22->CurrentMdlOffset = v23;
        }
      }
      if ( v45 == 2054 )
      {
        v30 = v50;
        v50 = (__int64 *)v18;
        *v30 = v18;
      }
      else
      {
        v24 = v49;
        ++v12;
        v49 = (__int64 *)v18;
        *v24 = v18;
      }
      goto LABEL_18;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21LL,
        &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    v19 = v43;
LABEL_18:
    v18 = (__int64)a2;
  }
  while ( a2 );
  v57 = v12;
  if ( !v11 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v11) )
  {
    v9 = v44;
    v10 = v47;
    v14 = a7;
    v15 = v49;
    v17 = (unsigned __int8)v59;
    v16 = v48;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
      *(unsigned int *)(a1 + 936));
  }
  v27 = a5;
  *v49 = v44;
  v32 = v47;
  v33 = v47;
  for ( *v50 = 0LL; v33; v33 = (_QWORD *)*v33 )
  {
    if ( !v27 )
    {
      v34 = FlpCompleteNdisNetBufferListChain;
      if ( v19 )
        v34 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v33, v34, a1);
    }
  }
  v26 = v59;
  NetioDereferenceNetBufferListChain(v32, (unsigned __int8)v59);
LABEL_33:
  if ( v54 )
  {
    *v53 = 0LL;
    v41 = v54;
    for ( i = v54; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL, v17, v16);
    if ( v27 )
      NetioDereferenceNetBufferListChain(v41, v26);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v41, v52);
  }
}

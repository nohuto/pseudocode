/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C007ED10
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007E500 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C007F0C0 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     FlpAcceptPacket @ 0x1C0188154 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C0188330 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        BOOL a4,
        bool a5,
        _DWORD *a6,
        char a7)
{
  ULONG v7; // r12d
  __int64 v10; // r14
  _QWORD *v11; // rsi
  ULONG v12; // r13d
  ULONG CurrentProcessorNumber; // eax
  char v14; // r8
  __int64 *v15; // rdx
  __int64 v16; // r9
  bool v17; // r10
  __int64 v18; // rbx
  int v19; // esi
  unsigned int v20; // r14d
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  __int64 *v24; // rcx
  _QWORD *v25; // rdx
  bool v26; // zf
  bool v27; // r14
  char v28; // r15
  _QWORD *v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 *v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rsi
  _QWORD *v35; // rbx
  __int64 (__fastcall *v36)(); // rdx
  __int16 v37; // r15
  __int64 v38; // r13
  bool v39; // r14
  __int64 v40; // rsi
  __int64 v41; // rbx
  _QWORD *v42; // rdx
  _QWORD *v43; // rdx
  __int64 v44; // rbx
  struct _NET_BUFFER_LIST *v45; // rsi
  PNET_BUFFER_LIST i; // rbx
  int v47; // [rsp+30h] [rbp-61h]
  ULONG Count; // [rsp+34h] [rbp-5Dh]
  __int64 v49; // [rsp+38h] [rbp-59h] BYREF
  ULONG v50; // [rsp+40h] [rbp-51h]
  __int16 v51; // [rsp+44h] [rbp-4Dh] BYREF
  _QWORD *v52; // [rsp+48h] [rbp-49h] BYREF
  ULONG v53; // [rsp+50h] [rbp-41h]
  __int64 *v54; // [rsp+58h] [rbp-39h]
  __int64 *v55; // [rsp+60h] [rbp-31h]
  int v56; // [rsp+68h] [rbp-29h]
  PNET_BUFFER_LIST *p_NetBufferLists; // [rsp+70h] [rbp-21h]
  PNET_BUFFER_LIST NetBufferLists; // [rsp+78h] [rbp-19h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-11h] BYREF
  __int64 v60; // [rsp+88h] [rbp-9h] BYREF
  __int64 v61; // [rsp+E0h] [rbp+4Fh] BYREF
  ULONG v62; // [rsp+E8h] [rbp+57h] BYREF
  __int64 v63; // [rsp+F0h] [rbp+5Fh] BYREF
  BOOL v64; // [rsp+F8h] [rbp+67h]

  v64 = a4;
  v63 = a3;
  v7 = 0;
  NetBufferLists = 0LL;
  v49 = 0LL;
  v10 = 0LL;
  v52 = 0LL;
  v11 = 0LL;
  Count = 0;
  v12 = 0;
  v62 = 0;
  v50 = 0;
  a5 = a3 == 0;
  LOWORD(v61) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v14 = a7;
  v15 = (__int64 *)&v52;
  v16 = CurrentProcessorNumber;
  v53 = CurrentProcessorNumber;
  v55 = (__int64 *)&v52;
  p_NetBufferLists = &NetBufferLists;
  v54 = &v49;
  v56 = a7 & 1;
  v17 = (a7 & 1) != 0;
  LOBYTE(v64) = v17;
  v18 = (__int64)a2;
  if ( !a2 )
  {
LABEL_22:
    *a6 += Count;
    if ( v11 )
    {
      *v15 = 0LL;
      if ( *(_DWORD *)(a1 + 844) )
      {
        if ( v52 )
        {
          v37 = v61;
          v38 = v53;
          v39 = v64;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v52,
              v39,
              (unsigned int)&v63,
              (__int64)&v62,
              (__int64)&v61);
            v40 = v61;
            if ( v61 )
            {
              v41 = v62;
              if ( v37 == 2 )
              {
                v42 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v38 + 1) += v62;
                v42[11 * v38 + 2] += v41;
              }
              else if ( v37 == 23 )
              {
                v43 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v38 + 5) += v62;
                v43[11 * v38 + 6] += v41;
              }
              (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL)
                                                            + 64LL))(
                *(_QWORD *)(v40 + 80),
                v63,
                v39);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v40 + 32), v41);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v63, v39);
            }
          }
          while ( v52 );
          v10 = v49;
        }
      }
      else
      {
        if ( (_WORD)v61 == 2 )
        {
          v25 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * (unsigned int)v16 + 1) += v12;
          v25[11 * (unsigned int)v16 + 2] += v12;
        }
        else if ( (_WORD)v61 == 23 )
        {
          v29 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * (unsigned int)v16 + 5) += v12;
          v29[11 * (unsigned int)v16 + 6] += v12;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD *, bool))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL)
                                                       + 64LL))(
          *(_QWORD *)(a1 + 208),
          v52,
          v17);
      }
    }
    v26 = v10 == 0;
    v27 = v64;
    if ( !v26 )
    {
      *v54 = 0LL;
      if ( *(_DWORD *)(a1 + 844) )
      {
        while ( v49 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v49,
            v27,
            (unsigned int)&v63,
            (__int64)&v62,
            (__int64)&v61);
          v44 = v61;
          if ( v61 )
          {
            (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)(a1 + 32) + 504LL))(v61, v63, v27);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v44 + 32), v62);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v63, v27);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, bool, __int64))(*(_QWORD *)(a1 + 32) + 504LL))(
          *(_QWORD *)(a1 + 192),
          v49,
          v27,
          v16);
      }
    }
    if ( v50 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v50);
    v28 = a5;
    goto LABEL_33;
  }
  v19 = a7 & 2;
  v47 = v19;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v60,
                             (unsigned int)&v59,
                             (unsigned int)&v62,
                             (unsigned int)&v51,
                             a1,
                             v18)
      || (v20 = v59, (*(_DWORD *)(a1 + 220) & 0x24) != 0)
      && (*(_DWORD *)(a1 + 1020) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v60, v59, a1, v64) )
    {
      if ( !v19 )
      {
        v33 = p_NetBufferLists;
        p_NetBufferLists = (PNET_BUFFER_LIST *)v18;
        *v33 = v18;
      }
      goto LABEL_18;
    }
    if ( !v19 )
    {
      if ( !a5 )
        NetioInitializeNetBufferListContext(v18, 0LL, v63, a1);
      *(_DWORD *)(v18 + 136) |= 0x20000000u;
      goto LABEL_9;
    }
    v30 = v18;
    v31 = NetioAllocateAndReferenceCopyNetBufferListEx(v18, FlpFreeNetBufferListChain, a1, v64);
    v18 = v31;
    if ( v31 )
    {
      NetioCopyNetBufferListInformation(v31, v30);
      ++v50;
      v19 = v47;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v18 + 272) = *(unsigned int *)(a1 + 936);
      if ( v20 )
        *(_DWORD *)(v18 + 136) |= 0x40000000u;
      ++Count;
      v21 = (unsigned __int16)v62;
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
      if ( v51 == 2054 )
      {
        v32 = v54;
        v54 = (__int64 *)v18;
        *v32 = v18;
      }
      else
      {
        v24 = v55;
        ++v12;
        v55 = (__int64 *)v18;
        *v24 = v18;
      }
      goto LABEL_18;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21LL,
        &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    v19 = v47;
LABEL_18:
    v18 = (__int64)a2;
  }
  while ( a2 );
  v62 = v12;
  if ( !Count || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count) )
  {
    v10 = v49;
    v11 = v52;
    v15 = v55;
    v14 = a7;
    v16 = v53;
    v17 = v64;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
      *(unsigned int *)(a1 + 936));
  }
  v28 = a5;
  *v55 = v49;
  v34 = v52;
  v35 = v52;
  for ( *v54 = 0LL; v35; v35 = (_QWORD *)*v35 )
  {
    if ( !v28 )
    {
      v36 = FlpCompleteNdisNetBufferListChain;
      if ( v47 )
        v36 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v35, v36, a1);
    }
  }
  v27 = v64;
  NetioDereferenceNetBufferListChain(v34, v64);
LABEL_33:
  if ( NetBufferLists )
  {
    v26 = v56 == 0;
    *p_NetBufferLists = 0LL;
    if ( !v26 )
      v7 = 1;
    v45 = NetBufferLists;
    for ( i = NetBufferLists; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v28 )
      NetioDereferenceNetBufferListChain(v45, v27);
    else
      NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1024), v45, v7);
  }
}

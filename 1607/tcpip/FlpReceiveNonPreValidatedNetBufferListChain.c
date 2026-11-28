/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0053270
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0053100 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     FlpParsePacket @ 0x1C0053630 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     FlpAcceptPacket @ 0x1C01979F4 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C0197BD0 (FlpSplitNetBufferListChainByIsolationId.c)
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
  ULONG v7; // r12d
  __int64 v10; // r14
  _QWORD *v11; // rsi
  ULONG v12; // r13d
  ULONG CurrentProcessorNumber; // eax
  char v14; // r8
  __int64 *v15; // rdx
  __int64 v16; // r9
  unsigned __int8 v17; // r10
  __int64 v18; // rbx
  int v19; // esi
  unsigned int v20; // r14d
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  __int64 *v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, __int64, __int64); // rax
  bool v28; // zf
  unsigned __int8 v29; // r14
  char v30; // r15
  __int64 v31; // rsi
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rsi
  _QWORD *v37; // rbx
  __int64 (__fastcall *v38)(); // rdx
  __int16 v39; // r15
  __int64 v40; // r13
  unsigned __int8 v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rbx
  _QWORD *v44; // rdx
  _QWORD *v45; // rdx
  __int64 v46; // rbx
  struct _NET_BUFFER_LIST *v47; // rsi
  PNET_BUFFER_LIST i; // rbx
  int v49; // [rsp+30h] [rbp-61h]
  ULONG Count; // [rsp+34h] [rbp-5Dh]
  _QWORD *v51; // [rsp+38h] [rbp-59h] BYREF
  __int64 v52; // [rsp+40h] [rbp-51h] BYREF
  __int16 v53; // [rsp+48h] [rbp-49h] BYREF
  ULONG v54; // [rsp+4Ch] [rbp-45h]
  ULONG v55; // [rsp+50h] [rbp-41h]
  __int64 *v56; // [rsp+58h] [rbp-39h]
  __int64 *v57; // [rsp+60h] [rbp-31h]
  unsigned int v58; // [rsp+68h] [rbp-29h] BYREF
  int v59; // [rsp+6Ch] [rbp-25h]
  PNET_BUFFER_LIST *p_NetBufferLists; // [rsp+70h] [rbp-21h]
  PNET_BUFFER_LIST NetBufferLists; // [rsp+78h] [rbp-19h] BYREF
  __int64 v62; // [rsp+80h] [rbp-11h] BYREF
  __int64 v63; // [rsp+E0h] [rbp+4Fh] BYREF
  ULONG v64; // [rsp+E8h] [rbp+57h] BYREF
  __int64 v65; // [rsp+F0h] [rbp+5Fh] BYREF
  int v66; // [rsp+F8h] [rbp+67h]

  v66 = a4;
  v65 = a3;
  v7 = 0;
  NetBufferLists = 0LL;
  v52 = 0LL;
  v10 = 0LL;
  v51 = 0LL;
  v11 = 0LL;
  Count = 0;
  v12 = 0;
  v64 = 0;
  v54 = 0;
  a5 = a3 == 0;
  LOWORD(v63) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v14 = a7;
  v15 = (__int64 *)&v51;
  v16 = CurrentProcessorNumber;
  v55 = CurrentProcessorNumber;
  v56 = (__int64 *)&v51;
  p_NetBufferLists = &NetBufferLists;
  v57 = &v52;
  v59 = a7 & 1;
  v17 = (a7 & 1) != 0;
  LOBYTE(v66) = v17;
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
        if ( v51 )
        {
          v39 = v63;
          v40 = v55;
          v41 = v66;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v51,
              v41,
              (unsigned int)&v65,
              (__int64)&v64,
              (__int64)&v63);
            v42 = v63;
            if ( v63 )
            {
              v43 = v64;
              if ( v39 == 2 )
              {
                v44 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v40 + 1) += v64;
                v44[11 * v40 + 2] += v43;
              }
              else if ( v39 == 23 )
              {
                v45 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v40 + 5) += v64;
                v45[11 * v40 + 6] += v43;
              }
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 64LL))(
                *(_QWORD *)(v42 + 80),
                v65,
                v41);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v42 + 32), v43);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v65, v41);
            }
          }
          while ( v51 );
          v10 = v52;
        }
      }
      else
      {
        if ( (_WORD)v63 == 2 )
        {
          v25 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * (unsigned int)v16 + 1) += v12;
          v25[11 * (unsigned int)v16 + 2] += v12;
        }
        else if ( (_WORD)v63 == 23 )
        {
          v33 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * (unsigned int)v16 + 5) += v12;
          v33[11 * (unsigned int)v16 + 6] += v12;
        }
        v26 = *(_QWORD *)(a1 + 208);
        v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                              + 8LL)
                                                                  + 64LL);
        if ( v27 == IpFlcReceivePackets )
          IppFlcReceivePacketsCore(v26, v51, v17, 0);
        else
          v27(v26, (__int64)v51, v17);
      }
    }
    v28 = v10 == 0;
    v29 = v66;
    if ( !v28 )
    {
      *v57 = 0LL;
      if ( *(_DWORD *)(a1 + 844) )
      {
        while ( v52 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v52,
            v29,
            (unsigned int)&v65,
            (__int64)&v64,
            (__int64)&v63);
          v46 = v63;
          if ( v63 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(v63, v65, v29);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v46 + 32), v64);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v65, v29);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(a1 + 32) + 504LL))(
          *(_QWORD *)(a1 + 192),
          v52,
          v29,
          v16);
      }
    }
    if ( v54 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v54);
    v30 = a5;
    goto LABEL_34;
  }
  v19 = a7 & 2;
  v49 = v19;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v62,
                             (unsigned int)&v58,
                             (unsigned int)&v64,
                             (unsigned int)&v53,
                             a1,
                             v18)
      || (v20 = v58, (*(_DWORD *)(a1 + 220) & 0x24) != 0)
      && (*(_DWORD *)(a1 + 1020) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v62, v58, a1, (unsigned __int8)v66) )
    {
      if ( !v19 )
      {
        v35 = p_NetBufferLists;
        p_NetBufferLists = (PNET_BUFFER_LIST *)v18;
        *v35 = v18;
      }
      goto LABEL_18;
    }
    if ( !v19 )
    {
      if ( !a5 )
        NetioInitializeNetBufferListContext(v18, 0LL, v65, a1);
      *(_DWORD *)(v18 + 136) |= 0x20000000u;
      goto LABEL_9;
    }
    v31 = v18;
    v32 = NetioAllocateAndReferenceCopyNetBufferListEx(v18, FlpFreeNetBufferListChain, a1, (unsigned __int8)v66);
    v18 = v32;
    if ( v32 )
    {
      NetioCopyNetBufferListInformation(v32, v31);
      ++v54;
      v19 = v49;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v18 + 272) = *(unsigned int *)(a1 + 936);
      if ( v20 )
        *(_DWORD *)(v18 + 136) |= 0x40000000u;
      ++Count;
      v21 = (unsigned __int16)v64;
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
      if ( v53 == 2054 )
      {
        v34 = v57;
        v57 = (__int64 *)v18;
        *v34 = v18;
      }
      else
      {
        v24 = v56;
        ++v12;
        v56 = (__int64 *)v18;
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
        &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    v19 = v49;
LABEL_18:
    v18 = (__int64)a2;
  }
  while ( a2 );
  v64 = v12;
  if ( !Count || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count) )
  {
    v10 = v52;
    v11 = v51;
    v15 = v56;
    v14 = a7;
    v16 = v55;
    v17 = v66;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
      *(unsigned int *)(a1 + 936));
  }
  v30 = a5;
  *v56 = v52;
  v36 = v51;
  v37 = v51;
  for ( *v57 = 0LL; v37; v37 = (_QWORD *)*v37 )
  {
    if ( !v30 )
    {
      v38 = FlpCompleteNdisNetBufferListChain;
      if ( v49 )
        v38 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v37, v38, a1);
    }
  }
  v29 = v66;
  NetioDereferenceNetBufferListChain(v36, (unsigned __int8)v66);
LABEL_34:
  if ( NetBufferLists )
  {
    v28 = v59 == 0;
    *p_NetBufferLists = 0LL;
    if ( !v28 )
      v7 = 1;
    v47 = NetBufferLists;
    for ( i = NetBufferLists; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v30 )
      NetioDereferenceNetBufferListChain(v47, v29);
    else
      NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1024), v47, v7);
  }
}

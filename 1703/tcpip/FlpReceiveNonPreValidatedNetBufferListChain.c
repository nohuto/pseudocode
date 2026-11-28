/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C00339E0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C00206E0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpParsePacket @ 0x1C0033D90 (FlpParsePacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     FlpAcceptPacket @ 0x1C01A1C98 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01A1E80 (FlpSplitNetBufferListChainByIsolationId.c)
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
  __int64 v9; // r15
  _QWORD *v10; // r14
  ULONG v11; // r13d
  ULONG v12; // r12d
  ULONG CurrentProcessorNumber; // eax
  char v14; // r9
  __int64 *v15; // rcx
  ULONG v16; // r10d
  __int64 v17; // rbx
  int v18; // r14d
  unsigned int v19; // r15d
  ULONG v20; // edx
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // r8d
  __int64 *v23; // rcx
  _QWORD *v24; // rdx
  unsigned __int8 v25; // r14
  char v26; // r15
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 *v29; // rax
  _QWORD *v30; // rdx
  _QWORD *v31; // rax
  _QWORD *v32; // rdi
  _QWORD *v33; // rbx
  __int64 (__fastcall *v34)(); // rdx
  unsigned __int8 v35; // r15
  __int16 v36; // r14
  __int64 v37; // r12
  __int64 v38; // rdi
  __int64 v39; // rbx
  _QWORD *v40; // rdx
  _QWORD *v41; // rdx
  __int64 v42; // rbx
  struct _NET_BUFFER_LIST *v43; // rbx
  PNET_BUFFER_LIST i; // rdi
  int v45; // [rsp+30h] [rbp-61h]
  __int64 v46; // [rsp+38h] [rbp-59h] BYREF
  __int16 v47; // [rsp+40h] [rbp-51h] BYREF
  ULONG Count; // [rsp+44h] [rbp-4Dh]
  _QWORD *v49; // [rsp+48h] [rbp-49h] BYREF
  ULONG v50; // [rsp+50h] [rbp-41h]
  __int64 *v51; // [rsp+58h] [rbp-39h]
  __int64 *v52; // [rsp+60h] [rbp-31h]
  unsigned int v53; // [rsp+68h] [rbp-29h] BYREF
  ULONG ReturnFlags; // [rsp+6Ch] [rbp-25h]
  PNET_BUFFER_LIST *p_NetBufferLists; // [rsp+70h] [rbp-21h]
  PNET_BUFFER_LIST NetBufferLists; // [rsp+78h] [rbp-19h] BYREF
  __int64 v57; // [rsp+80h] [rbp-11h] BYREF
  __int64 v58; // [rsp+E0h] [rbp+4Fh] BYREF
  ULONG v59; // [rsp+E8h] [rbp+57h] BYREF
  __int64 v60; // [rsp+F0h] [rbp+5Fh] BYREF
  int v61; // [rsp+F8h] [rbp+67h]

  v61 = a4;
  v60 = a3;
  NetBufferLists = 0LL;
  v9 = 0LL;
  v46 = 0LL;
  v10 = 0LL;
  v49 = 0LL;
  v11 = 0;
  v59 = 0;
  v12 = 0;
  Count = 0;
  a5 = a3 == 0;
  LOWORD(v58) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v14 = a7;
  v15 = (__int64 *)&v49;
  v16 = CurrentProcessorNumber;
  v50 = CurrentProcessorNumber;
  v51 = (__int64 *)&v49;
  p_NetBufferLists = &NetBufferLists;
  v52 = &v46;
  ReturnFlags = a7 & 1;
  LOBYTE(v61) = (a7 & 1) != 0;
  v17 = (__int64)a2;
  if ( !a2 )
  {
LABEL_22:
    *a6 += v11;
    if ( v10 )
    {
      *v15 = 0LL;
      if ( *(_DWORD *)(a1 + 844) )
      {
        if ( v49 )
        {
          v35 = v61;
          v36 = v58;
          v37 = v50;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v49,
              v35,
              (unsigned int)&v60,
              (__int64)&v59,
              (__int64)&v58);
            v38 = v58;
            if ( v58 )
            {
              v39 = v59;
              if ( v36 == 2 )
              {
                v40 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v37 + 1) += v59;
                v40[11 * v37 + 2] += v39;
              }
              else if ( v36 == 23 )
              {
                v41 = TcpipPerfDiagCounters;
                if ( (a7 & 2) != 0 )
                  *((_QWORD *)TcpipPerfDiagCounters + 11 * v37 + 5) += v59;
                v41[11 * v37 + 6] += v39;
              }
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 64LL))(
                *(_QWORD *)(v38 + 80),
                v60,
                v35);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v38 + 32), v39);
            }
            else
            {
              NetioDereferenceNetBufferListChain(v60, v35);
            }
          }
          while ( v49 );
          v9 = v46;
        }
      }
      else
      {
        if ( (_WORD)v58 == 2 )
        {
          v24 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * v16 + 1) += v12;
          v24[11 * v16 + 2] += v12;
        }
        else if ( (_WORD)v58 == 23 )
        {
          v30 = TcpipPerfDiagCounters;
          if ( (v14 & 2) != 0 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * v16 + 5) += v12;
          v30[11 * v16 + 6] += v12;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 64LL))(
          *(_QWORD *)(a1 + 208),
          v49);
      }
    }
    v25 = v61;
    if ( v9 )
    {
      *v52 = 0LL;
      if ( *(_DWORD *)(a1 + 844) )
      {
        while ( v46 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v46,
            v25,
            (unsigned int)&v60,
            (__int64)&v59,
            (__int64)&v58);
          v42 = v58;
          if ( v58 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(v58, v60, v25);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v42 + 32), v59);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v60, v25);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 32) + 504LL))(
          *(_QWORD *)(a1 + 192),
          v46,
          v25);
      }
    }
    if ( Count )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), Count);
    v26 = a5;
    goto LABEL_33;
  }
  v18 = a7 & 2;
  v45 = v18;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v57,
                             (unsigned int)&v53,
                             (unsigned int)&v59,
                             (unsigned int)&v47,
                             a1,
                             v17)
      || (v19 = v53, (*(_DWORD *)(a1 + 220) & 0x24) != 0)
      && (*(_DWORD *)(a1 + 1020) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v57, v53, a1, (unsigned __int8)v61) )
    {
      if ( !v18 )
      {
        v31 = p_NetBufferLists;
        p_NetBufferLists = (PNET_BUFFER_LIST *)v17;
        *v31 = v17;
      }
      goto LABEL_18;
    }
    if ( !v18 )
    {
      if ( !a5 )
        NetioInitializeNetBufferListContext(v17, 0LL, v60, a1);
      *(_DWORD *)(v17 + 136) |= 0x20000000u;
      goto LABEL_9;
    }
    v27 = v17;
    v28 = NetioAllocateAndReferenceCopyNetBufferListEx(v17, FlpFreeNetBufferListChain, a1, (unsigned __int8)v61);
    v17 = v28;
    if ( v28 )
    {
      NetioCopyNetBufferListInformation(v28, v27);
      ++Count;
      v18 = v45;
LABEL_9:
      if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
        *(_QWORD *)(v17 + 272) = *(unsigned int *)(a1 + 936);
      if ( v19 )
        *(_DWORD *)(v17 + 136) |= 0x40000000u;
      v20 = (unsigned __int16)v59;
      ++v11;
      v21 = *(struct _NET_BUFFER **)(v17 + 8);
      *(_DWORD *)(v17 + 140) = 0;
      if ( v20 )
      {
        v22 = v20 + v21->CurrentMdlOffset;
        if ( v22 >= *(_DWORD *)(v21->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v21, v20, 0, 0LL);
        }
        else
        {
          v21->DataOffset += v20;
          v21->DataLength -= v20;
          v21->CurrentMdlOffset = v22;
        }
      }
      if ( v47 == 2054 )
      {
        v29 = v52;
        v52 = (__int64 *)v17;
        *v29 = v17;
      }
      else
      {
        v23 = v51;
        ++v12;
        v51 = (__int64 *)v17;
        *v23 = v17;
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
        &WPP_a2e84c91187d35f1b87393750a5acda3_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    v18 = v45;
LABEL_18:
    v17 = (__int64)a2;
  }
  while ( a2 );
  v59 = v12;
  if ( !v11 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v11) )
  {
    v9 = v46;
    v10 = v49;
    v15 = v51;
    v14 = a7;
    v16 = v50;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_a2e84c91187d35f1b87393750a5acda3_Traceguids,
      *(unsigned int *)(a1 + 936));
  }
  v26 = a5;
  *v51 = v46;
  v32 = v49;
  v33 = v49;
  for ( *v52 = 0LL; v33; v33 = (_QWORD *)*v33 )
  {
    if ( !v26 )
    {
      v34 = FlpCompleteNdisNetBufferListChain;
      if ( v18 )
        v34 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
      NetioUpdateNetBufferListContext(v33, v34, a1);
    }
  }
  v25 = v61;
  NetioDereferenceNetBufferListChain(v32, (unsigned __int8)v61);
LABEL_33:
  if ( NetBufferLists )
  {
    *p_NetBufferLists = 0LL;
    v43 = NetBufferLists;
    for ( i = NetBufferLists; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v26 )
      NetioDereferenceNetBufferListChain(v43, v25);
    else
      NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1024), v43, ReturnFlags);
  }
}

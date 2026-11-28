/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C0006C90
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0006AF0 (UdpTlProviderEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 *     WPP_SF_qhD @ 0x1C012F598 (WPP_SF_qhD.c)
 *     WPP_SF_qhDD @ 0x1C012F600 (WPP_SF_qhDD.c)
 *     WPP_SF_qhDd @ 0x1C012F66C (WPP_SF_qhDd_ea_1C012F66C.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  unsigned __int16 v11; // bp
  int Endpoint; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int ProcessId; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-30h]
  __int64 v25; // [rsp+60h] [rbp-28h]

  do
  {
    v2 = (__int64)(a1 - 20);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    if ( *(_QWORD *)(v2 + 48) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 40));
    v5 = *(_QWORD *)(v2 + 32);
    v6 = ThreadObjectCompartmentId;
    v25 = 0LL;
    v24 = 0LL;
    v23 = *(_QWORD *)(v5 + 40);
    v7 = *(_QWORD *)(v5 + 48);
    LODWORD(v25) = v6;
    v8 = (*(__int64 (__fastcall **)(__int64 *))(v7 + 248))(&v23);
    v9 = v24;
    if ( v8 < 0 )
      v9 = 0LL;
    *(_QWORD *)(v2 + 72) = v9;
    if ( v9 )
    {
      v10 = (_QWORD *)(v2 + 64);
      v11 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   0,
                   v11,
                   2,
                   17,
                   *(_QWORD *)(v2 + 40),
                   *(_QWORD *)(v2 + 48),
                   v2 + 184,
                   v2,
                   v2 + 64);
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v10, v11, 17LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v10);
          WfpAleEndpointTeardownHandler(*v10);
          *v10 = 0LL;
        }
      }
      if ( Endpoint < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
          LOWORD(v22) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
          WPP_SF_qhDd(*((_QWORD *)WPP_GLOBAL_Control + 3), v20, v21, v2, v22, ProcessId, Endpoint);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v16 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        LOWORD(v22) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        WPP_SF_qhD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, v2, v22, v16);
      }
      if ( Endpoint >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 168))(
                   *(_QWORD *)(v2 + 176),
                   (unsigned int)Endpoint,
                   v2,
                   UdpTlProviderEndpointDispatch);
        continue;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v14 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        LOWORD(v22) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        WPP_SF_qhDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v15,
          &WPP_97b5f1439501caafcf721c786abe6735_Traceguids,
          v2,
          v22,
          v14,
          v6);
      }
      Endpoint = -1073741564;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v2 + 168))(
      *(_QWORD *)(v2 + 176),
      (unsigned int)Endpoint,
      0LL,
      0LL);
    result = UdpCloseEndpoint(v2, 0LL);
  }
  while ( a1 );
  return result;
}

/*
 * XREFs of RawCreateEndpointWorkQueueRoutine @ 0x1C00A80C0
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A7EA8 (RawCreateEndpoint.c)
 * Callees:
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A81D0 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qhDD @ 0x1C012F600 (WPP_SF_qhDD.c)
 *     WPP_SF_hDDD @ 0x1C01306CC (WPP_SF_hDDD.c)
 *     WPP_SF_hDDd @ 0x1C0130738 (WPP_SF_hDDd_ea_1C0130738.c)
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  int ThreadObjectCompartmentId; // eax
  int v6; // edi
  __int64 v7; // rax
  int Endpoint; // edi
  __int64 result; // rax
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int ProcessId; // eax
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-38h]

  do
  {
    v3 = (__int64)(a1 - 18);
    a1 = (_QWORD *)*a1;
    v4 = *(_QWORD *)(v3 + 80);
    if ( v4 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v4, a2);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v3 + 72));
    v6 = ThreadObjectCompartmentId;
    v7 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v3 + 56), ThreadObjectCompartmentId);
    *(_QWORD *)(v3 + 96) = v7;
    if ( v7 )
    {
      Endpoint = InetInspectCreateEndpoint(
                   0,
                   *(unsigned __int16 *)(*(_QWORD *)(v3 + 56) + 24LL),
                   3,
                   *(_DWORD *)(v3 + 64),
                   *(_QWORD *)(v3 + 72),
                   *(_QWORD *)(v3 + 80),
                   v3 + 168,
                   v3,
                   v3 + 88);
      if ( Endpoint < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v3 + 72));
          WPP_SF_hDDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(_QWORD *)(v3 + 56),
            v16,
            *(unsigned __int16 *)(*(_QWORD *)(v3 + 56) + 24LL),
            *(_DWORD *)(v3 + 64),
            ProcessId,
            Endpoint);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v13 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v3 + 72));
        LOWORD(v17) = *(_WORD *)(*(_QWORD *)(v3 + 56) + 24LL);
        WPP_SF_qhDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v14,
          &WPP_b0857229d54dfa37e5076546e684f3c3_Traceguids,
          v3,
          v17,
          *(_DWORD *)(v3 + 64),
          v13);
      }
      if ( Endpoint >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(v3 + 152))(
                   *(_QWORD *)(v3 + 160),
                   (unsigned int)Endpoint,
                   v3,
                   RawTlProviderEndpointDispatch);
        continue;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v10 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v3 + 72));
        WPP_SF_hDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v11,
          v12,
          *(unsigned __int16 *)(*(_QWORD *)(v3 + 56) + 24LL),
          *(_DWORD *)(v3 + 64),
          v10,
          v6);
      }
      Endpoint = -1073741564;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 152))(
      *(_QWORD *)(v3 + 160),
      (unsigned int)Endpoint,
      0LL,
      0LL);
    result = RawCloseEndpoint(v3, 0LL);
  }
  while ( a1 );
  return result;
}

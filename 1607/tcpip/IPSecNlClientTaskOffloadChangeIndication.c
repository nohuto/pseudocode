/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A9540
 * Callers:
 *     <none>
 * Callees:
 *     IPSecResumeOffloadOnInterface @ 0x1C00ACED0 (IPSecResumeOffloadOnInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00AE168 (IPSecPauseOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

TraceLoggingHProvider *__fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  TraceLoggingHProvider *result; // rax
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = v3 + 16;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    result = (TraceLoggingHProvider *)WPP_SF_Dd(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        14LL,
                                        &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
                                        *(unsigned int *)(v3 + 8),
                                        a2);
  }
  v9 = a2 - 3;
  if ( !v9 )
    return (TraceLoggingHProvider *)IPSecPauseOffloadOnInterface(v7);
  v10 = v9 - 1;
  if ( !v10 )
    return (TraceLoggingHProvider *)IPSecResumeOffloadOnInterface(v7);
  v11 = v10 - 1;
  if ( !v11 )
    return (TraceLoggingHProvider *)IPSecPauseOffloadOnInterface(v7);
  v12 = v11 - 1;
  if ( !v12 )
    return (TraceLoggingHProvider *)IPSecResumeOffloadOnInterface(v7);
  if ( v12 == 2 )
    return (TraceLoggingHProvider *)IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  return result;
}

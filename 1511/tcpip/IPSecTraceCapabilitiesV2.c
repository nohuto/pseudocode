/*
 * XREFs of IPSecTraceCapabilitiesV2 @ 0x1C009113C
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090A0C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0164580 (WPP_SF_DDDD.c)
 *     WPP_SF_DDddddddddddd @ 0x1C016DA48 (WPP_SF_DDddddddddddd.c)
 */

TraceLoggingHProvider *__fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  TraceLoggingHProvider *result; // rax
  TraceLoggingHProvider v3; // rcx
  unsigned __int8 v4; // dl
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (TraceLoggingHProvider *)&retaddr;
  v3 = WPP_GLOBAL_Control;
  v4 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v4 >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 && *(_DWORD *)(a1 + 64) == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      if ( v4 >= 5u )
      {
        WPP_SF_DDddddddddddd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int8 *)(a1 + 85),
          *(unsigned __int8 *)(a1 + 84),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
          *(_DWORD *)(a1 + 72),
          *(_BYTE *)(a1 + 76),
          *(_BYTE *)(a1 + 77),
          *(_BYTE *)(a1 + 78),
          *(_BYTE *)(a1 + 79),
          *(_BYTE *)(a1 + 80),
          *(_BYTE *)(a1 + 81),
          *(_BYTE *)(a1 + 82),
          *(_BYTE *)(a1 + 83),
          *(_BYTE *)(a1 + 84),
          *(_BYTE *)(a1 + 85),
          *(_BYTE *)(a1 + 86));
        v3 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
      }
      if ( v3 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v3 + 41) >= 5u
        && (*((_DWORD *)v3 + 11) & 0x20000) != 0 )
      {
        return (TraceLoggingHProvider *)WPP_SF_DDDD(
                                          *((_QWORD *)v3 + 3),
                                          13LL,
                                          &WPP_81940eb899932e18a65e4810bca4139d_Traceguids,
                                          *(unsigned int *)(a1 + 88),
                                          *(_DWORD *)(a1 + 92),
                                          *(_DWORD *)(a1 + 96),
                                          *(_DWORD *)(a1 + 100));
      }
    }
  }
  return result;
}

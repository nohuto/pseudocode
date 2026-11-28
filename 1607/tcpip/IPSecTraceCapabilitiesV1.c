/*
 * XREFs of IPSecTraceCapabilitiesV1 @ 0x1C00AE24C
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 * Callees:
 *     WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1C017A69C (WPP_SF_DDDDDDDDDDDDDDDDDDD.c)
 */

TraceLoggingHProvider *__fastcall IPSecTraceCapabilitiesV1(__int64 a1)
{
  TraceLoggingHProvider *result; // rax
  unsigned __int8 v2; // dl
  unsigned int v3; // r15d
  unsigned int v4; // r12d
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF

  result = (TraceLoggingHProvider *)&retaddr;
  v2 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v2 >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 && *(_DWORD *)(a1 + 64) == 1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && v2 >= 5u )
    {
      v3 = *(_DWORD *)(a1 + 96);
      v4 = *(_DWORD *)(a1 + 92);
      return (TraceLoggingHProvider *)WPP_SF_DDDDDDDDDDDDDDDDDDD(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        (v4 >> 4) & 3,
                                        *(_QWORD *)(a1 + 56),
                                        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
                                        *(_DWORD *)(a1 + 72),
                                        *(_DWORD *)(a1 + 76),
                                        *(_DWORD *)(a1 + 80),
                                        *(_DWORD *)(a1 + 84),
                                        *(_DWORD *)(a1 + 88),
                                        v4 & 3,
                                        (v4 >> 2) & 3,
                                        (v4 >> 4) & 3,
                                        (v4 >> 6) & 3,
                                        BYTE1(v4) & 3,
                                        (v4 >> 10) & 3,
                                        v3 & 3,
                                        (v3 >> 4) & 3,
                                        (unsigned __int8)v3 >> 6,
                                        BYTE1(v3) & 3,
                                        (v3 >> 10) & 3,
                                        (v3 >> 12) & 3,
                                        (unsigned __int16)v3 >> 14);
    }
  }
  return result;
}

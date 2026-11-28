/*
 * XREFs of IppDisconnectAddresses @ 0x1C007B638
 * Callers:
 *     IppDisconnectInterface @ 0x1C007B5F0 (IppDisconnectInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Ds @ 0x1C015A474 (WPP_SF_Ds.c)
 */

char *__fastcall IppDisconnectAddresses(__int64 a1)
{
  char *result; // rax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21,
      (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  memset(v3, 0, sizeof(v3));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v3);
    if ( !result )
      break;
    if ( *((_DWORD *)result + 8) == 4 )
      IppNotifyAddressChange(result - 72, 0LL);
  }
  return result;
}

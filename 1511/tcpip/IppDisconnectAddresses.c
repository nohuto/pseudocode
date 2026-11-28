/*
 * XREFs of IppDisconnectAddresses @ 0x1C008426C
 * Callers:
 *     IppDisconnectInterface @ 0x1C0084224 (IppDisconnectInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Ds @ 0x1C0150578 (WPP_SF_Ds.c)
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
      (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL));
  }
  memset(v3, 0, sizeof(v3));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v3);
    if ( !result )
      break;
    if ( *((_DWORD *)result + 8) == 4 )
      IppNotifyAddressChange(result - 72, 0LL);
  }
  return result;
}

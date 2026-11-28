/*
 * XREFs of IppDisconnectAddresses @ 0x1C007D2AC
 * Callers:
 *     IppDisconnectInterface @ 0x1C007D254 (IppDisconnectInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Ds @ 0x1C016ACFC (WPP_SF_Ds.c)
 */

char *__fastcall IppDisconnectAddresses(__int64 a1, __int64 a2, int a3)
{
  char *result; // rax
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      19,
      a3,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v5);
    if ( !result )
      break;
    if ( *((_DWORD *)result + 8) == 4 )
      IppNotifyAddressChange(result - 72, 0LL, 4LL);
  }
  return result;
}

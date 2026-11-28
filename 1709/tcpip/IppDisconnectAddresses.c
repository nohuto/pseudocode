/*
 * XREFs of IppDisconnectAddresses @ 0x1C00A51A0
 * Callers:
 *     IppDisconnectInterface @ 0x1C00A5148 (IppDisconnectInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Ds @ 0x1C017611C (WPP_SF_Ds.c)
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
      IppNotifyAddressChange((__int64)(result - 72), 0, 4);
  }
  return result;
}

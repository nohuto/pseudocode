/*
 * XREFs of PciQueryInterruptSteeringInformation @ 0x1C0057C38
 * Callers:
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

NTSTATUS PciQueryInterruptSteeringInformation()
{
  NTSTATUS result; // eax
  int v1; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v2[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v3; // [rsp+40h] [rbp-28h]
  __int64 v4; // [rsp+48h] [rbp-20h]

  v2[1] = 1;
  v3 = 0LL;
  v4 = 0LL;
  v2[0] = -1;
  v1 = 0;
  result = ZwQuerySystemInformationEx(SystemInterruptSteeringInformation, v2, 0x18u, &v1, 4u, 0LL);
  if ( result >= 0 && (v1 & 1) != 0 )
    LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) = 1;
  return result;
}

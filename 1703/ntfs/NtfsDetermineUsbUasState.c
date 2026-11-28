/*
 * XREFs of NtfsDetermineUsbUasState @ 0x1C0132E0C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsDetermineUsbUasState(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3)
{
  _DWORD v6[8]; // [rsp+50h] [rbp-48h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    memset(v6, 0, sizeof(v6));
    *(_QWORD *)&v6[1] = 0x524F545350534155LL;
    v6[0] = 28;
    v6[3] = 3;
    v6[6] = 2;
    v6[4] = 1771520;
    if ( (int)NtfsDeviceIoControl(a1, a3, 0x4D008u, 0, v6, 0x20u, v6, 0x20u, 0LL) >= 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x100u);
  }
}

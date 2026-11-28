/*
 * XREFs of ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x18037BBB0
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x1802C1240 (SHELL32_SHIsVirtualDevice.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x18037BA10 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802FD8E0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 */

_BOOL8 __fastcall SHIsVirtualDevice(void *a1)
{
  BOOL v1; // ebx
  struct DISK_INFORMATION v3; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  *(_QWORD *)&v3.DiskType = 0LL;
  if ( (int)GetDiskInformation(a1, &v3) >= 0 )
    v1 = v3.Length[0] != 0;
  CoTaskMemFree(*(LPVOID *)&v3.DiskType);
  return v1;
}

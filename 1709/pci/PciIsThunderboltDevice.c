/*
 * XREFs of PciIsThunderboltDevice @ 0x1C003106C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C0008D70 (PciWalkDevicePath.c)
 */

char __fastcall PciIsThunderboltDevice(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // eax
  char v5; // cl
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1[180] & 0x8000000000LL) != 0 )
    return 1;
  v2 = a1[17];
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 1568) )
      return 1;
  }
  v3 = a1[16];
  if ( v3 )
  {
    if ( *(_WORD *)(v3 + 42) )
      return 1;
  }
  v6 = 0;
  v4 = PciWalkDevicePath(
         (__int64)a1,
         (__int64 (__fastcall *)(__int64, __int64))PciIsThunderboltDeviceCallback,
         (__int64)&v6,
         0LL);
  v5 = v6;
  if ( v4 < 0 )
    return 0;
  return v5;
}

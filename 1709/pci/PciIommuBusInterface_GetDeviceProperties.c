/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C0031130
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000AD38 (PciWalkDevicePathCheckBusMasterEnabled.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, int *a2)
{
  bool v3; // zf
  int v4; // eax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = (*(_QWORD *)(*a1 + 1440) & 0x8000000000LL) == 0;
  v6 = 0;
  v4 = *a2;
  if ( !v3 )
    v4 = 1;
  *a2 = v4;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(*a1, &v6) >= 0 && v6 )
    *a2 |= 2u;
  return 0LL;
}

/*
 * XREFs of PciDevice_QueryDeviceRelations @ 0x1C002F460
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryTargetDeviceRelations @ 0x1C003F428 (PciQueryTargetDeviceRelations.c)
 *     PciQueryEjectionRelations @ 0x1C004A8D0 (PciQueryEjectionRelations.c)
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  int v6; // eax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    v6 = PciQueryEjectionRelations(a3, &v7);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) != 4 )
      return (unsigned int)-1073741637;
    v6 = PciQueryTargetDeviceRelations(a3, &v7);
  }
  v4 = v6;
  if ( v6 >= 0 )
    *(_QWORD *)(a1 + 56) = v7;
  return v4;
}

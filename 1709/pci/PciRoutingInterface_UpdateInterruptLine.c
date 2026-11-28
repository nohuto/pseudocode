/*
 * XREFs of PciRoutingInterface_UpdateInterruptLine @ 0x1C003B6C0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciRoutingInterface_UpdateInterruptLine(__int64 a1, char a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  result = a1;
  v3 = (_QWORD *)PciLegacyDeviceHead;
  if ( !PciLegacyDeviceHead )
    goto LABEL_2;
  while ( v3[1] != result )
  {
    v3 = (_QWORD *)*v3;
    if ( !v3 )
      goto LABEL_2;
  }
  v4 = v3[7];
  if ( !v4 )
  {
LABEL_2:
    v4 = *(_QWORD *)(result + 64);
    if ( !v4 || *(_DWORD *)v4 != 1147757392 )
      return result;
  }
  v5 = *(_DWORD *)(v4 + 1204) == 3;
  *(_BYTE *)(v4 + 1020) = a2;
  *(_BYTE *)(v4 + 844) = v7;
  if ( !v5 || *(_DWORD *)(v4 + 1032) != 4 )
    return PciWriteDeviceConfig(v4, (__int64)&v7, 0x3Cu, 1);
  v6 = *(_QWORD *)(v4 + 80);
  if ( *(_QWORD *)(v6 + 96) )
  {
    result = *(unsigned int *)(v6 + 648);
    if ( (result & 0x100) != 0 )
      return PciWriteDeviceConfig(v4, (__int64)&v7, 0x3Cu, 1);
  }
  else
  {
    result = (*(_DWORD *)(v4 + 1440) >> 29) & 1;
    if ( ((*(_DWORD *)(v4 + 1440) >> 29) & 1) == 0 )
      return PciWriteDeviceConfig(v4, (__int64)&v7, 0x3Cu, 1);
  }
  return result;
}

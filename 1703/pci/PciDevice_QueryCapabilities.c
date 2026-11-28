/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C0033E80
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePath @ 0x1C0005EF0 (PciWalkDevicePath.c)
 *     PciQueryPowerCapabilities @ 0x1C0034030 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  char v15; // [rsp+48h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 28) >> 5) & 7 | ((*(_DWORD *)(a3 + 28) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 136) && *(_QWORD *)(a3 + 152) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 136);
  v6 = v4 + 3;
  if ( v5
    && (v13 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v13 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v13 + 72) & 0x100) != 0
    && (v14 = *(_WORD *)(v13 + 1086)) != 0 )
  {
    *v6 = v14;
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 80);
    if ( v7 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 232), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v8 = *(_QWORD *)(a3 + 144);
  if ( v8 && *(_BYTE *)(v8 + 209) )
    v4[1] |= 8u;
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 && *(_BYTE *)(v9 + 5)
    || !*(_BYTE *)(a3 + 44)
    && (v15 = 0,
        (int)PciWalkDevicePath(
               a3,
               (__int64 (__fastcall *)(__int64, __int64))PciCheckHotplugThunderboltHierarchyCallback,
               (__int64)&v15,
               0LL) >= 0)
    && v15 )
  {
    v4[1] |= 0x10u;
  }
  v10 = *(_QWORD *)(a3 + 144);
  if ( v10 && *(_BYTE *)(v10 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(a3 + 37) != 6 || *(_BYTE *)(a3 + 38) )
  {
    v11 = *(_DWORD **)(a3 + 136);
    if ( v11 && *v11 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  if ( (*(_QWORD *)(a3 + 1432) & 0x2000000000LL) != 0 )
    v4[1] |= 0x100000u;
  return PciQueryPowerCapabilities(a3, v4, a3, v6);
}

/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C0037EF0
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities @ 0x1C0038080 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // r9
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _DWORD *v13; // rax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 28) >> 5) & 7 | ((*(_DWORD *)(a3 + 28) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 136) && *(_QWORD *)(a3 + 152) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 136);
  v6 = v4 + 3;
  if ( v5
    && (v7 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v7 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v7 + 80) & 0x100) != 0
    && (v8 = *(_WORD *)(v7 + 1094)) != 0 )
  {
    *v6 = v8;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 80);
    if ( v9 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v9 + 232), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v10 = *(_QWORD *)(a3 + 144);
  if ( v10 && *(_BYTE *)(v10 + 209) )
    v4[1] |= 8u;
  v11 = *(_QWORD *)(a3 + 144);
  if ( v11 && *(_BYTE *)(v11 + 5) || !*(_BYTE *)(a3 + 44) && (*(_QWORD *)(a3 + 1440) & 0x8000000000LL) != 0 )
    v4[1] |= 0x10u;
  v12 = *(_QWORD *)(a3 + 144);
  if ( v12 && *(_BYTE *)(v12 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(a3 + 37) != 6 || *(_BYTE *)(a3 + 38) )
  {
    v13 = *(_DWORD **)(a3 + 136);
    if ( v13 && *v13 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  if ( (*(_QWORD *)(a3 + 1440) & 0x2000000000LL) != 0 )
    v4[1] |= 0x100000u;
  return PciQueryPowerCapabilities(a3, v4);
}

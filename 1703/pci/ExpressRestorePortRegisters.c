/*
 * XREFs of ExpressRestorePortRegisters @ 0x1C0003B3C
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0004150 (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciApplyHPX @ 0x1C00040F4 (PciApplyHPX.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // dx
  __int64 v9; // rcx
  __int64 v10; // r8
  _WORD *v11; // [rsp+30h] [rbp+8h] BYREF

  PciWriteDeviceConfig(
    *(_QWORD *)(a1 + 8),
    a1 + 42,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8,
    2LL);
  if ( *(_DWORD *)a1 <= 7u )
  {
    v2 = 163;
    if ( _bittest(&v2, *(_DWORD *)a1) )
      PciWriteDeviceConfig(
        *(_QWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 72) + 8LL,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16,
        2LL);
  }
  if ( *(_DWORD *)a1 <= 0xAu )
  {
    v3 = 1699;
    if ( _bittest(&v3, *(_DWORD *)a1) )
    {
      v4 = *(_WORD *)(a1 + 1556);
      if ( v4 )
      {
        if ( *(_BYTE *)(a1 + 1558) )
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1564, (unsigned int)v4 + 4, 4LL);
      }
    }
  }
  v5 = *(_WORD *)(a1 + 1570);
  if ( v5 && *(_BYTE *)(a1 + 1572) )
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1584, (unsigned int)v5 + 8, 8LL);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      a1 + 44,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40,
      2LL);
  v6 = *(_WORD *)(a1 + 224);
  if ( v6 && (*(_DWORD *)(a1 + 1640) & 1) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 1632),
      (unsigned int)v6 + 12,
      *(unsigned int *)(a1 + 1628));
    v11 = *(_WORD **)(a1 + 1632);
    *v11 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), &v11, (unsigned int)*(unsigned __int16 *)(a1 + 224) + 12, 2LL);
    *v11 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1640), 0xFFFFFFFE);
  }
  v7 = *(_WORD *)(a1 + 198);
  if ( v7 && (*(_DWORD *)(a1 + 1640) & 2) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v9 + 1448) & 0x1000000000000LL) != 0 )
      v10 = (unsigned int)v7 + 8;
    else
      v10 = (unsigned int)v7 + 6;
    PciWriteDeviceConfig(v9, a1 + 200, v10, 2LL);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1640), 0xFFFFFFFD);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  return 0LL;
}

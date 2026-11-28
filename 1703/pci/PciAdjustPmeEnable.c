/*
 * XREFs of PciAdjustPmeEnable @ 0x1C0009F20
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C0009F00 (PciPmeInterface_UpdateEnable.c)
 *     PciDisablePme @ 0x1C0013BC8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C0013C84 (PciEnablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C0013CE0 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // di
  unsigned __int64 v8; // rax
  __int16 v9; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1448);
  if ( (result & 0x20000000) == 0 )
  {
    HIBYTE(v7) = 0;
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFFFFFEFFFuLL);
    }
    if ( *(_DWORD *)(a1 + 1204) != 3
      || *(_DWORD *)(a1 + 1032) != 4
      || ((v8 = *(_QWORD *)(a1 + 80), *(_QWORD *)(v8 + 96))
        ? (LOBYTE(v8) = ~BYTE1(*(_DWORD *)(v8 + 616)))
        : (v8 = (unsigned __int64)*(unsigned int *)(a1 + 1432) >> 29),
          result = v8 & 1,
          !(_DWORD)result) )
    {
      PciReadDeviceConfig(a1, &v9, *(unsigned __int8 *)(a1 + 47) + 4, 2u);
      if ( !a3 )
      {
        LOBYTE(v7) = a2 != 0;
        v9 ^= (v9 ^ (v7 << 8)) & 0x100;
      }
      return PciWriteDeviceConfig(a1, (__int64)&v9, (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4, 2);
    }
  }
  return result;
}

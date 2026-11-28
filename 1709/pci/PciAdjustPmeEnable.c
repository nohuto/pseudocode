/*
 * XREFs of PciAdjustPmeEnable @ 0x1C000A178
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C000A150 (PciPmeInterface_UpdateEnable.c)
 *     PciDisablePme @ 0x1C0015344 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C0015404 (PciEnablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C0015460 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1456);
  if ( (result & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1440), 0xFFFFFFFFFFFFEFFFuLL);
    }
    if ( *(_DWORD *)(a1 + 1204) != 3
      || *(_DWORD *)(a1 + 1032) != 4
      || ((v7 = *(_QWORD *)(a1 + 80), *(_QWORD *)(v7 + 96))
        ? (LOBYTE(v7) = ~BYTE1(*(_DWORD *)(v7 + 648)))
        : (v7 = (unsigned __int64)*(unsigned int *)(a1 + 1440) >> 29),
          result = v7 & 1,
          !(_DWORD)result) )
    {
      PciReadDeviceConfig(a1, &v8, *(unsigned __int8 *)(a1 + 47) + 4, 2u);
      if ( !a3 )
        v8 = v8 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      return PciWriteDeviceConfig(a1, (__int64)&v8, (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4, 2);
    }
  }
  return result;
}

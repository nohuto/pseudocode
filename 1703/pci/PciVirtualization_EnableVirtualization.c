/*
 * XREFs of PciVirtualization_EnableVirtualization @ 0x1C0051F10
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciDevice_Delay @ 0x1C0012A7C (PciDevice_Delay.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0051D40 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciVirtualization_EnableVirtualization(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v6; // rsi
  char v11; // bp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 136);
  if ( (*(_DWORD *)(a1 + 1432) & 0x8000000) != 0 )
    return 3221225858LL;
  v11 = a5;
  if ( *(_BYTE *)(v6 + 239) == a5 )
    return 3221225860LL;
  if ( a5 )
  {
    if ( !a2 || a2 > *(_WORD *)(v6 + 234) )
      return 3221225485LL;
    v12 = *(_QWORD *)(v6 + 8);
    v13 = *(unsigned __int16 *)(v6 + 226) + 16;
    *(_WORD *)(v6 + 236) = a2;
    PciWriteDeviceConfig(v12, v6 + 236, v13, 2);
    PciReadDeviceConfig(*(_QWORD *)(v6 + 8), (void *)(v6 + 228), *(unsigned __int16 *)(v6 + 226) + 20, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v6 + 8), (void *)(v6 + 230), *(unsigned __int16 *)(v6 + 226) + 22, 2u);
    if ( (*(unsigned __int16 *)(v6 + 228) + *(unsigned __int16 *)(v6 + 230) * (a2 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 80) + 304LL) )
      return 3221225626LL;
  }
  PciVirtualizationConfigureAcs(a1, PciAcsBitsForIov, 0);
  PciReadDeviceConfig(*(_QWORD *)(v6 + 8), &v16, *(unsigned __int16 *)(v6 + 226) + 8, 2u);
  v14 = (v16 ^ (v11 != 0)) & 1 ^ v16;
  v15 = (v14 ^ (2 * (a3 != 0))) & 2 ^ v14;
  v16 = (v15 ^ (4 * (a4 != 0))) & 4 ^ v15;
  PciWriteDeviceConfig(*(_QWORD *)(v6 + 8), (__int64)&v16, *(unsigned __int16 *)(v6 + 226) + 8, 2);
  if ( v11 )
    PciDevice_Delay(a1, 4u);
  *(_BYTE *)(v6 + 239) = v11;
  return 0LL;
}

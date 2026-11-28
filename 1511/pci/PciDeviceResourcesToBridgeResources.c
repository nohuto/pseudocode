/*
 * XREFs of PciDeviceResourcesToBridgeResources @ 0x1C002D938
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C002F260 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceResourcesToBridgeResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = a2 + 180;
    v5 = a2 + 140;
    goto LABEL_3;
  }
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    v4 = a2 + 200;
    if ( (*(_BYTE *)(a1 + 716) & 4) != 0 )
    {
      v5 = a2 + 160;
      v6 = a2 + 180;
      goto LABEL_4;
    }
    v5 = a2 + 180;
LABEL_3:
    v6 = a2 + 160;
LABEL_4:
    *(_OWORD *)(a3 + 40) = *(_OWORD *)v4;
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(v4 + 16);
    *(_OWORD *)a3 = *(_OWORD *)v5;
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v5 + 16);
    *(_OWORD *)(a3 + 20) = *(_OWORD *)v6;
    *(_DWORD *)(a3 + 36) = *(_DWORD *)(v6 + 16);
    return 0LL;
  }
  return 3221225485LL;
}

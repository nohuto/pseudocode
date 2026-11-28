/*
 * XREFs of PciDeviceResourcesToBridgeResources @ 0x1C00301C8
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C002FC20 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceResourcesToBridgeResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = 180LL;
    v5 = 140LL;
    v6 = 160LL;
LABEL_3:
    *(_OWORD *)(a3 + 40) = *(_OWORD *)(v4 + a2);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(v4 + a2 + 16);
    *(_OWORD *)a3 = *(_OWORD *)(v5 + a2);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v5 + a2 + 16);
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(v6 + a2);
    *(_DWORD *)(a3 + 36) = *(_DWORD *)(v6 + a2 + 16);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    if ( (*(_BYTE *)(a1 + 716) & 4) != 0 )
    {
      v5 = 160LL;
      v6 = 180LL;
    }
    else
    {
      v5 = 180LL;
      v6 = 160LL;
    }
    v4 = 200LL;
    goto LABEL_3;
  }
  return 3221225485LL;
}

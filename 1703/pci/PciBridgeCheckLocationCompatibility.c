/*
 * XREFs of PciBridgeCheckLocationCompatibility @ 0x1C004B86C
 * Callers:
 *     PciBus_QueryStop @ 0x1C004C950 (PciBus_QueryStop.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBridgeCheckLocationCompatibility(__int64 a1, __int64 a2, _QWORD *a3)
{
  return (!*(_DWORD *)(a2 + 52) || (*(_QWORD *)(a2 + 44) & 0xFFFFFFFF00000000uLL) == 0 || !a3[11])
      && (!*(_DWORD *)(a2 + 12) || (*(_QWORD *)(a2 + 4) & 0xFFFFFFFF00000000uLL) == 0 || !a3[3])
      && (!*(_DWORD *)(a2 + 32) || (*(_QWORD *)(a2 + 24) & 0xFFFFFFFF00000000uLL) == 0 || !a3[7]);
}

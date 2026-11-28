/*
 * XREFs of PciBridgeInterface_ObffControl @ 0x1C0001A40
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_ObffControl(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 136) + 44LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 136) + 44LL) ^ (a2 << 13)) & 0x6000;
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
           *(_QWORD *)(a1 + 136) + 44LL,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 56LL) + 40,
           2LL);
}

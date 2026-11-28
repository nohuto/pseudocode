/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x1C0011050
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 136) + 44LL) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 44LL) & 0xFFDF | (a2 != 0 ? 0x20 : 0);
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
           *(_QWORD *)(a1 + 136) + 44LL,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 56LL) + 40,
           2);
}

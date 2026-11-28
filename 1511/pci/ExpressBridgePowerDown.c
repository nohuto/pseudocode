/*
 * XREFs of ExpressBridgePowerDown @ 0x1C00135D8
 * Callers:
 *     PciBusPowerDown @ 0x1C000EBE0 (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0013A74 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)a1 == 4 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 1376) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v2 + 56LL),
      *(_DWORD *)(v2 + 8),
      (void *)(a1 + 1356),
      *(unsigned __int8 *)(v2 + 669) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1256),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1256),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
  }
  return 0LL;
}

/*
 * XREFs of PciBus_GenericWakePower @ 0x1C0012570
 * Callers:
 *     PciBus_S0Dozing @ 0x1C0012F00 (PciBus_S0Dozing.c)
 *     PciBus_S0Off @ 0x1C0012F50 (PciBus_S0Off.c)
 *     PciBus_SxOn @ 0x1C00135B0 (PciBus_SxOn.c)
 * Callees:
 *     <none>
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  if ( a2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x2000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFDFFF);
  ExInterlockedInsertTailList(
    (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1200LL),
    (PLIST_ENTRY)(a1 + 384),
    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1408LL), 0, 0);
}

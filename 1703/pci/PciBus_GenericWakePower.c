/*
 * XREFs of PciBus_GenericWakePower @ 0x1C0011110
 * Callers:
 *     PciBus_S0Dozing @ 0x1C0011920 (PciBus_S0Dozing.c)
 *     PciBus_S0Off @ 0x1C0011970 (PciBus_S0Off.c)
 *     PciBus_SxOn @ 0x1C0011FB0 (PciBus_SxOn.c)
 * Callees:
 *     <none>
 */

LONG __fastcall PciBus_GenericWakePower(__int64 a1, char a2)
{
  if ( a2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x2000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFDFFF);
  ExInterlockedInsertTailList(
    (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1200LL),
    (PLIST_ENTRY)(a1 + 384),
    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1224LL));
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1376LL), 0, 0);
}

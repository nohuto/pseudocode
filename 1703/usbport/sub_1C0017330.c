/*
 * XREFs of sub_1C0017330 @ 0x1C0017330
 * Callers:
 *     sub_1C0004140 @ 0x1C0004140 (sub_1C0004140.c)
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C0005D04 @ 0x1C0005D04 (sub_1C0005D04.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000CBE0 @ 0x1C000CBE0 (sub_1C000CBE0.c)
 *     sub_1C000D7C0 @ 0x1C000D7C0 (sub_1C000D7C0.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C000DD70 @ 0x1C000DD70 (sub_1C000DD70.c)
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 *     sub_1C000E530 @ 0x1C000E530 (sub_1C000E530.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C0010D10 @ 0x1C0010D10 (sub_1C0010D10.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C0019C14 @ 0x1C0019C14 (sub_1C0019C14.c)
 *     sub_1C0019D20 @ 0x1C0019D20 (sub_1C0019D20.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 *     sub_1C00327D0 @ 0x1C00327D0 (sub_1C00327D0.c)
 *     sub_1C0032874 @ 0x1C0032874 (sub_1C0032874.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C0037720 @ 0x1C0037720 (sub_1C0037720.c)
 *     sub_1C0037BF0 @ 0x1C0037BF0 (sub_1C0037BF0.c)
 *     sub_1C003C890 @ 0x1C003C890 (sub_1C003C890.c)
 *     sub_1C003F028 @ 0x1C003F028 (sub_1C003F028.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0017330(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}

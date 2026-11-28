/*
 * XREFs of sub_1803684F0 @ 0x1803684F0
 * Callers:
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1803684F0(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 16));
  ReleaseSRWLockShared((PSRWLOCK)(*(_QWORD *)(a1 + 24) + 120LL));
}

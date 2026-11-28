/*
 * XREFs of sub_180167520 @ 0x180167520
 * Callers:
 *     sub_180167530 @ 0x180167530 (sub_180167530.c)
 *     sub_180167540 @ 0x180167540 (sub_180167540.c)
 *     sub_180167630 @ 0x180167630 (sub_180167630.c)
 *     sub_180167640 @ 0x180167640 (sub_180167640.c)
 *     sub_180167650 @ 0x180167650 (sub_180167650.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180167520(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 244));
}

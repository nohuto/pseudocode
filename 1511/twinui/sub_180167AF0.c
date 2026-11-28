/*
 * XREFs of sub_180167AF0 @ 0x180167AF0
 * Callers:
 *     sub_180163150 @ 0x180163150 (sub_180163150.c)
 *     sub_180166FB0 @ 0x180166FB0 (sub_180166FB0.c)
 *     sub_180167780 @ 0x180167780 (sub_180167780.c)
 *     sub_180167790 @ 0x180167790 (sub_180167790.c)
 *     sub_1801677A0 @ 0x1801677A0 (sub_1801677A0.c)
 *     sub_180167B00 @ 0x180167B00 (sub_180167B00.c)
 *     sub_18016CF50 @ 0x18016CF50 (sub_18016CF50.c)
 *     sub_18016CF60 @ 0x18016CF60 (sub_18016CF60.c)
 *     sub_18016CF70 @ 0x18016CF70 (sub_18016CF70.c)
 *     sub_18016CF80 @ 0x18016CF80 (sub_18016CF80.c)
 *     sub_18016DD40 @ 0x18016DD40 (sub_18016DD40.c)
 *     sub_18016F9C0 @ 0x18016F9C0 (sub_18016F9C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180167AF0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 108));
}

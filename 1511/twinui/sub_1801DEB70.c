/*
 * XREFs of sub_1801DEB70 @ 0x1801DEB70
 * Callers:
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_1800AA990 @ 0x1800AA990 (sub_1800AA990.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 */

void __fastcall sub_1801DEB70(__int64 a1)
{
  _TP_TIMER **v1; // rcx

  v1 = (_TP_TIMER **)(a1 + 912);
  if ( *v1 )
    sub_1801352B4(v1, 0LL);
}

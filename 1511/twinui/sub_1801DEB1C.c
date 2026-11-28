/*
 * XREFs of sub_1801DEB1C @ 0x1801DEB1C
 * Callers:
 *     sub_1801DEB40 @ 0x1801DEB40 (sub_1801DEB40.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 */

void __fastcall sub_1801DEB1C(__int64 a1)
{
  _TP_TIMER **v1; // rcx

  v1 = (_TP_TIMER **)(a1 + 920);
  if ( *v1 )
    sub_1801352B4(v1, 0LL);
}

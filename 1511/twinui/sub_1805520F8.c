/*
 * XREFs of sub_1805520F8 @ 0x1805520F8
 * Callers:
 *     sub_180551E60 @ 0x180551E60 (sub_180551E60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805520F8(__int64 a1, STGMEDIUM *a2)
{
  HBITMAP hBitmap; // rcx

  hBitmap = a2->hBitmap;
  if ( hBitmap && a2->tymed == 1 )
    GlobalUnlock(hBitmap);
  ReleaseStgMedium(a2);
}

/*
 * XREFs of ?GetBitmap@CMenuDeskBar@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180185A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::GetBitmap(CMenuDeskBar *this, HBITMAP *a2)
{
  *a2 = (HBITMAP)*((_QWORD *)this + 7);
  return 0LL;
}

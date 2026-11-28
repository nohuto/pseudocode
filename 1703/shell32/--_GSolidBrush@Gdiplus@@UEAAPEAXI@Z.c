/*
 * XREFs of ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z @ 0x1802A34F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Gdiplus::SolidBrush *__fastcall Gdiplus::SolidBrush::`scalar deleting destructor'(Gdiplus::SolidBrush *this, char a2)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
    GdipFree(this);
  return this;
}

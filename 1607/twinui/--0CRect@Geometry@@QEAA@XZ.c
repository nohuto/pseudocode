/*
 * XREFs of ??0CRect@Geometry@@QEAA@XZ @ 0x180144650
 * Callers:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall Geometry::CRect::CRect(Geometry::CRect *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  return this;
}

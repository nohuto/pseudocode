/*
 * XREFs of ??_EWindowArrangementView@@UEAAPEAXI@Z @ 0x18042D690
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowArrangementView@@UEAA@XZ @ 0x18042D364 (--1WindowArrangementView@@UEAA@XZ.c)
 */

WindowArrangementView *__fastcall WindowArrangementView::`vector deleting destructor'(
        WindowArrangementView *this,
        char a2)
{
  WindowArrangementView::~WindowArrangementView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

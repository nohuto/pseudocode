/*
 * XREFs of ??_GCDragVisual@@MEAAPEAXI@Z @ 0x18055CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDragVisual@@MEAA@XZ @ 0x18055CDD8 (--1CDragVisual@@MEAA@XZ.c)
 */

CDragVisual *__fastcall CDragVisual::`scalar deleting destructor'(CDragVisual *this, char a2)
{
  CDragVisual::~CDragVisual(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

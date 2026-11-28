/*
 * XREFs of ??_GCDragVisual@@MEAAPEAXI@Z @ 0x180457C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDragVisual@@MEAA@XZ @ 0x180457A80 (--1CDragVisual@@MEAA@XZ.c)
 */

CDragVisual *__fastcall CDragVisual::`scalar deleting destructor'(CDragVisual *this, char a2)
{
  CDragVisual::~CDragVisual(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GCDragVisualAcc@@EEAAPEAXI@Z @ 0x180563B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDragVisualAcc@@EEAA@XZ @ 0x180563A94 (--1CDragVisualAcc@@EEAA@XZ.c)
 */

CDragVisualAcc *__fastcall CDragVisualAcc::`scalar deleting destructor'(CDragVisualAcc *this, char a2)
{
  CDragVisualAcc::~CDragVisualAcc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

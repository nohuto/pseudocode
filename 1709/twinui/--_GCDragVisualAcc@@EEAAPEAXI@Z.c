/*
 * XREFs of ??_GCDragVisualAcc@@EEAAPEAXI@Z @ 0x18045E720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDragVisualAcc@@EEAA@XZ @ 0x18045E64C (--1CDragVisualAcc@@EEAA@XZ.c)
 */

CDragVisualAcc *__fastcall CDragVisualAcc::`scalar deleting destructor'(CDragVisualAcc *this, char a2)
{
  CDragVisualAcc::~CDragVisualAcc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

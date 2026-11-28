/*
 * XREFs of ??_GCGlobals@ApplicationViewManagement@@UEAAPEAXI@Z @ 0x1802BC480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobals@ApplicationViewManagement@@UEAA@XZ @ 0x18026F1D4 (--1CGlobals@ApplicationViewManagement@@UEAA@XZ.c)
 */

ApplicationViewManagement::CGlobals *__fastcall ApplicationViewManagement::CGlobals::`scalar deleting destructor'(
        ApplicationViewManagement::CGlobals *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  ApplicationViewManagement::CGlobals::~CGlobals(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

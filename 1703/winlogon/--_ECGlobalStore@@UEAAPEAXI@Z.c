/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F780
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140003034 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14000FF70 (--1CGlobalStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x14002AE0C (--3@YAXPEAX@Z.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

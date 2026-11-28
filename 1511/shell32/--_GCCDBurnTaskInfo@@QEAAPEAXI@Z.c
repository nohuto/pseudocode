/*
 * XREFs of ??_GCCDBurnTaskInfo@@QEAAPEAXI@Z @ 0x1804A320C
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804A3400 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LPVOID *__fastcall CCDBurnTaskInfo::`scalar deleting destructor'(LPVOID *this)
{
  *this = &CCDBurnTaskInfo::`vftable';
  CoTaskMemFree(this[2]);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)this[3] + 16LL))(this[3]);
  CZeroInitNew::operator delete(this);
  return this;
}

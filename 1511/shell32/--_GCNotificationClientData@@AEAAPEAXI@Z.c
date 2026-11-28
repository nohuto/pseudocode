/*
 * XREFs of ??_GCNotificationClientData@@AEAAPEAXI@Z @ 0x1802868D0
 * Callers:
 *     ?Release@CNotificationClientData@@UEAAKXZ @ 0x180287240 (-Release@CNotificationClientData@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CNotificationClientData *__fastcall CNotificationClientData::`scalar deleting destructor'(
        CNotificationClientData *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CNotificationClientData::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}

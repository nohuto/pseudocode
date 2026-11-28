/*
 * XREFs of ?GetItem@CNotificationClientData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180286F30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CNotificationClientData::GetItem(CNotificationClientData *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 2))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}

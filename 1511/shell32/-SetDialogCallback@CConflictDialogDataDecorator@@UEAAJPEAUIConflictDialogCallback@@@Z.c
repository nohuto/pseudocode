/*
 * XREFs of ?SetDialogCallback@CConflictDialogDataDecorator@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x180475410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::SetDialogCallback(
        CConflictDialogDataDecorator *this,
        struct IConflictDialogCallback *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IConflictDialogCallback *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           a2);
}

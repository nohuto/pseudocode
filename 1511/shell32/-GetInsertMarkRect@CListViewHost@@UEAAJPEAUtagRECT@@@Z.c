/*
 * XREFs of ?GetInsertMarkRect@CListViewHost@@UEAAJPEAUtagRECT@@@Z @ 0x180441100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::GetInsertMarkRect(CListViewHost *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 29) + 952LL))(
           *((_QWORD *)this + 29),
           a2);
}

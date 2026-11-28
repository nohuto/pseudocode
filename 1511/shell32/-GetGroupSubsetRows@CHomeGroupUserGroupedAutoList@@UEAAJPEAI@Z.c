/*
 * XREFs of ?GetGroupSubsetRows@CHomeGroupUserGroupedAutoList@@UEAAJPEAI@Z @ 0x18045C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x18045EDE4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetGroupSubsetRows(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 88LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}

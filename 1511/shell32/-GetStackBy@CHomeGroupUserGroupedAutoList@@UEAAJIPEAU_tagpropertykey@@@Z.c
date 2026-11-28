/*
 * XREFs of ?GetStackBy@CHomeGroupUserGroupedAutoList@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18045D5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x18045EDE4 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetStackBy(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  *a3 = PKEY_Null;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 8) + 40LL))(
             *((_QWORD *)this + 8),
             a2,
             a3);
  return result;
}

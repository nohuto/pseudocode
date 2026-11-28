/*
 * XREFs of ?GetItem@CResultsFolder@@UEAAJHPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180383D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803857C8 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::GetItem(
        CResultsFolder *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v6; // r14
  int v7; // ebx

  *a3 = 0LL;
  *a4 = -1;
  v6 = *((_QWORD *)this + 13);
  v7 = -2147467259;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD **, _QWORD))(*(_QWORD *)v6 + 72LL))(
           *((_QWORD *)this + 13),
           a3,
           a2);
    if ( v7 >= 0 )
      *a4 = CResultsFolder::_GetFolderIndex(*a3);
  }
  return (unsigned int)v7;
}

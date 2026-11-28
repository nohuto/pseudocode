/*
 * XREFs of ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804208D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180096F6C (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 *     ?_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18009708C (-_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolder::GetInnateDetailsWithHandlerExceptions(
        CFSFolder *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct _tagpropertykey *a4,
        int *a5,
        struct tagPROPVARIANT *a6)
{
  const struct IDFOLDER *v9; // rax
  __int64 v10; // rsi
  int AssocKeyValue; // edi

  *a5 = 0;
  v9 = (const struct IDFOLDER *)CFSFolder::_IsValidID(a1, a3);
  v10 = (__int64)v9;
  if ( v9 )
  {
    AssocKeyValue = CFSFolder::_GetAssocKeyValue((CFSFolder *)((char *)a1 - 312), a3, v9, a4, a5, a6);
    if ( AssocKeyValue < 0 && !*a5 )
    {
      AssocKeyValue = CFSFolder::_GetInnateDetailsFromHelper((__int64)a1 - 312, a2, (__int64)a3, v10, a4, a5, a6);
      if ( AssocKeyValue < 0
        && *a5
        && (*(unsigned int (__fastcall **)(CFSFolder *, __int64))(*(_QWORD *)a1 + 112LL))(a1, v10) )
      {
        return (unsigned int)-2147020592;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AssocKeyValue;
}

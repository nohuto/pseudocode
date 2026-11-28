/*
 * XREFs of ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803E1D70
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DF810 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall CResultsFolder::_GetPidlVersion(const ITEMIDLIST *a1)
{
  const struct _HIDDENITEMID *v1; // rcx
  __int64 result; // rax

  v1 = ILFindHiddenIDOn(a1, -1091633138, 1);
  result = 0LL;
  if ( v1 )
    return *((unsigned __int16 *)v1 + 1);
  return result;
}

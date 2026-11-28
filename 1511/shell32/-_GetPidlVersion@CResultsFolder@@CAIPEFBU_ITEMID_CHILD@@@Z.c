/*
 * XREFs of ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1803857F8
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180383330 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 */

__int64 __fastcall CResultsFolder::_GetPidlVersion(const ITEMIDLIST *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = ILFindHiddenIDOn(a1, -1091633138, 1);
  result = 0LL;
  if ( v1 )
    return *(unsigned __int16 *)(v1 + 2);
  return result;
}

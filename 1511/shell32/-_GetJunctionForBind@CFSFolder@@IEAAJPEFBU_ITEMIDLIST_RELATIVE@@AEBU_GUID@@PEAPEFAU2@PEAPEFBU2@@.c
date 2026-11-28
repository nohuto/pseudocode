/*
 * XREFs of ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x180096E38
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800968B0 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x180118C58 (-NeverProvidedByJunction@@YAHAEBU_GUID@@@Z.c)
 *     ?_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x18021B90C (-_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 */

__int64 __fastcall CFSFolder::_GetJunctionForBind(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        const struct _ITEMIDLIST_RELATIVE **a5)
{
  const struct _ITEMIDLIST_RELATIVE **v5; // rsi
  int JunctionNext; // edx

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0LL;
  if ( !CFSFolder::_IsValidID(this, a2) )
    return (unsigned int)-2147024809;
  LODWORD(a5) = 0;
  if ( (unsigned int)ILIsChild(a2) && (unsigned int)NeverProvidedByJunction(a3) )
    goto LABEL_4;
  JunctionNext = CFSFolder::_FindJunctionNext(this, a2, v5, (int *)&a5);
  if ( JunctionNext < 0 )
    return (unsigned int)JunctionNext;
  if ( !(_DWORD)a5 )
  {
LABEL_4:
    *a4 = a2;
    return 1;
  }
  else
  {
    JunctionNext = SHILClone(a2, a4);
    if ( JunctionNext >= 0 )
      *(_WORD *)((char *)*a4 + (unsigned int)(*(_DWORD *)v5 - (_DWORD)a2)) = 0;
  }
  return (unsigned int)JunctionNext;
}

/*
 * XREFs of ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18025817C
 * Callers:
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180073528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016DA84 (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_ILCloneNoDelegate(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // rbx
  const struct IDFOLDER *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+30h] [rbp+8h] BYREF

  Src = this;
  v3 = 0LL;
  *a3 = 0LL;
  v6 = CFSFolder::_IsValidID(this, a2, (const struct _HIDDENITEMID *)a3);
  v8 = SHILCloneFirst(v6, &Src);
  if ( v8 >= 0 )
  {
    v8 = CFSFolder::_CopyHiddenData(v7, a2, 2, (LPVOID *)&Src);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)ILIsChild(a2) )
      {
        *a3 = Src;
      }
      else
      {
        v3 = Src;
        v8 = SHILCombine((const ITEMIDLIST *)Src, (const ITEMIDLIST *)((char *)a2 + *(unsigned __int16 *)a2), a3);
      }
      CoTaskMemFree(v3);
    }
  }
  return (unsigned int)v8;
}

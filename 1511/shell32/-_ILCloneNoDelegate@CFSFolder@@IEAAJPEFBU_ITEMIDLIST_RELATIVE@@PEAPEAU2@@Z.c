/*
 * XREFs of ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18021B4D8
 * Callers:
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x180160184 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424798 (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 */

__int64 __fastcall CFSFolder::_ILCloneNoDelegate(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // rbx
  const ITEMIDLIST *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  struct _ITEMIDLIST_ABSOLUTE *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v3 = 0LL;
  *a3 = 0LL;
  v6 = CFSFolder::_IsValidID(this, a2);
  v8 = SHILCloneFirst(v6, (LPITEMIDLIST *)&v10);
  if ( v8 >= 0 )
  {
    v8 = CFSFolder::_CopyHiddenData(v7, a2, 2LL, &v10);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)ILIsChild(a2) )
      {
        *a3 = v10;
      }
      else
      {
        v3 = v10;
        v8 = SHILCombine((const ITEMIDLIST *)v10, (const ITEMIDLIST *)((char *)a2 + *(unsigned __int16 *)a2), a3);
      }
      CoTaskMemFree(v3);
    }
  }
  return (unsigned int)v8;
}

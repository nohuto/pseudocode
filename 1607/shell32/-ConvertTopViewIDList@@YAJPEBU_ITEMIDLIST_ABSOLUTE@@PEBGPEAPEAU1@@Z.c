/*
 * XREFs of ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18013DB4C
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18013FD14 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A648 (-IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x18013DBD0 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802E57F8 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802E6B0C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall ConvertTopViewIDList(
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  HRESULT TopViewAwareItemFromIDList; // ebx
  int TopView; // eax
  IUnknown *ppunk; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  TopViewAwareItemFromIDList = GetTopViewAwareItemFromIDList(pidl, (struct ITopViewAwareItem **)&ppunk);
  if ( TopViewAwareItemFromIDList < 0 )
  {
    if ( IsIDListUnderHomeGroup(pidl) )
    {
      TopViewAwareItemFromIDList = ConvertIDListEnumMode(FEM_VIEWRESULT, (LPCITEMIDLIST)pidl, (LPITEMIDLIST *)&pv);
      if ( TopViewAwareItemFromIDList < 0 )
        goto LABEL_4;
      TopViewAwareItemFromIDList = GetTopViewAwareItemFromIDList(
                                     (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                     (struct ITopViewAwareItem **)&punk);
      if ( TopViewAwareItemFromIDList < 0 )
        goto LABEL_4;
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( TopViewAwareItemFromIDList < 0 )
      goto LABEL_4;
  }
  if ( ((int (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].QueryInterface)(ppunk, v12) < 0 )
  {
    if ( a2 )
      TopView = LoadTopView((struct ITopViewAwareItem *)ppunk, a2, (struct TOPVIEWKEY *)v12);
    else
      TopView = -2147467259;
    if ( TopView >= 0
      || (TopViewAwareItemFromIDList = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].AddRef)(
                                         ppunk,
                                         v12),
          TopViewAwareItemFromIDList >= 0) )
    {
      TopViewAwareItemFromIDList = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, IUnknown **))ppunk->lpVtbl[1].Release)(
                                     ppunk,
                                     v12,
                                     &punk);
      if ( TopViewAwareItemFromIDList >= 0 )
      {
        TopViewAwareItemFromIDList = SHGetIDListFromObject(punk, a3);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
  else
  {
    TopViewAwareItemFromIDList = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)a3);
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_4:
  CoTaskMemFree(pv);
  return (unsigned int)TopViewAwareItemFromIDList;
}

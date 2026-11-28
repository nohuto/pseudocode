/*
 * XREFs of ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180158B80
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014B400 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158D94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18026D070 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 */

__int64 __fastcall CDefView::SelectAndEditItem(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2, char a3)
{
  unsigned int v5; // r14d
  CDefView *v6; // r15
  int ShouldReparentItem; // eax
  HRESULT RelativeNameAndParseBindCtxFromFolder; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v10; // eax
  HRESULT v12; // eax
  ITEMIDLIST *v13; // rcx
  unsigned int *v14; // [rsp+20h] [rbp-50h]
  unsigned int *v15; // [rsp+30h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-28h] BYREF
  struct IBindCtx *v18; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF

  v5 = 141;
  if ( (a3 & 1) != 0 )
  {
    *((_DWORD *)this + 160) |= 0x80000u;
    v5 = 143;
  }
  v6 = (CDefView *)((char *)this - 160);
  *((_BYTE *)this + 1264) = (unsigned __int8)(a3 & 2) >> 1;
  ShouldReparentItem = CDefView::_ShouldReparentItem((CDefView *)((char *)this - 160), a2);
  RelativeNameAndParseBindCtxFromFolder = ShouldReparentItem;
  if ( ShouldReparentItem )
  {
    if ( ShouldReparentItem == 1 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a2);
      v10 = CDefView::SelectAndPositionItem(v6, ID, v5, 0LL);
      *((_DWORD *)this + 160) &= ~0x80000u;
      return v10;
    }
    else if ( ShouldReparentItem == -2147467259 && *((_BYTE *)this + 1264) && a2 )
    {
      STORAGE_SHAddToRecentDocsEx(1LL, a2);
      *((_BYTE *)this + 1264) = 0;
    }
  }
  else
  {
    RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                              (LPCITEMIDLIST)a2,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              &ppv,
                                              &ppidlLast);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                                (struct IShellFolder *)ppv,
                                                (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
                                                (unsigned __int16 **)&pv,
                                                &v18);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = ParseDisplayNameChild(
                                                  *((struct IShellFolder **)this + 47),
                                                  0LL,
                                                  v18,
                                                  (const unsigned __int16 *)pv,
                                                  v14,
                                                  (struct _ITEMID_CHILD **)&ppidlLast,
                                                  v15);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          v12 = CDefView::SelectAndPositionItem(v6, (const struct _ITEMID_CHILD *)ppidlLast, v5, 0LL);
          v13 = (ITEMIDLIST *)ppidlLast;
          RelativeNameAndParseBindCtxFromFolder = v12;
          *((_DWORD *)this + 160) &= ~0x80000u;
          CoTaskMemFree(v13);
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}

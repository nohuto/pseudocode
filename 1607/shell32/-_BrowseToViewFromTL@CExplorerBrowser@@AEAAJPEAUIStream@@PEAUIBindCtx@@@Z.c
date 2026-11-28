/*
 * XREFs of ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802E7F34
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802E6A80 (-LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E852C (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToViewFromTL(CExplorerBrowser *this, IStream *pstm, struct IBindCtx *a3)
{
  int PersistedFrame; // ebx
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-58h] BYREF
  IID rclsid; // [rsp+48h] [rbp-50h] BYREF
  int v12; // [rsp+58h] [rbp-40h]

  PersistedFrame = _GetPersistedFrame(pstm, (struct _PersistedFrame *)v10, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PersistedFrame >= 0 )
  {
    if ( v12 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 64);
      PersistedFrame = CoCreateInstance(
                         &rclsid,
                         0LL,
                         5u,
                         &GUID_00000112_0000_0000_c000_000000000046,
                         (LPVOID *)this + 64);
      if ( PersistedFrame < 0
        || (PersistedFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 64) + 176LL))(
                               *((_QWORD *)this + 64),
                               1LL,
                               &v9),
            PersistedFrame < 0) )
      {
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)PersistedFrame;
      }
      if ( (v9 & 0x20000) != 0 )
      {
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->AddRef)(pstm);
        if ( a3 )
          ((void (__fastcall *)(struct IBindCtx *))a3->lpVtbl->AddRef)(a3);
        *((_QWORD *)this + 65) = pstm;
        *((_QWORD *)this + 66) = a3;
      }
      else
      {
        PersistedFrame = -2147467263;
      }
    }
    if ( PersistedFrame >= 0 )
      PersistedFrame = CExplorerBrowser::_BrowseToView(this, (const ITEMIDLIST *)pv, 0);
    goto LABEL_12;
  }
  return (unsigned int)PersistedFrame;
}

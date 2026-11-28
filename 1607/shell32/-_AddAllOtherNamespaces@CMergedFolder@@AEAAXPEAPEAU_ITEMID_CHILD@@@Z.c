/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389C30
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389BF8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18026D070 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x18038A22C (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBE8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x18038C090 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18038C370 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(CMergedFolder *this, struct _ITEMID_CHILD **a2)
{
  unsigned int i; // ebx
  const struct CMergedFldrNamespace *v5; // rax
  struct IShellFolder **v6; // r14
  unsigned int *v7; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp-40h] BYREF
  struct CMergedFldrNamespace *v10; // [rsp+50h] [rbp-38h] BYREF
  struct IBindCtx *v11; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)GetRelativeNameAndParseBindCtxFromFolder((struct IShellFolder *)this, *a2, (char **)&v9, &v11) >= 0 )
  {
    if ( (int)CMergedFolder::_NamespaceForItem(this, *a2, 0x100u, 0x100u, 0LL, 0LL, &v10, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v5 = CMergedFolder::_Namespace(this, i);
        v6 = (struct IShellFolder **)v5;
        if ( !v5 )
          break;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v5, v10)
          && !(unsigned int)CMergedFolder::_ContainsSrcID(this, *a2, i)
          && (int)ParseDisplayNameChild(*v6, 0LL, v11, v9, v7, (struct _ITEMID_CHILD **)&pv) >= 0 )
        {
          CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, i, 1u, a2);
          CoTaskMemFree(pv);
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v11->lpVtbl->Release)(v11);
    CoTaskMemFree(v9);
  }
}

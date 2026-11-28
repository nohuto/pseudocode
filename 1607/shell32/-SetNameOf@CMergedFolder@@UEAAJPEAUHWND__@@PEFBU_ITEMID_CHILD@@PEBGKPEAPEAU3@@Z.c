/*
 * XREFs of ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x180388C40
 * Callers:
 *     ?SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1801B8310 (-SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBE8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::SetNameOf(
        CMergedFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  struct IShellFolder *v6; // rbx
  int v10; // edi
  struct IShellFolder *v11; // r15
  unsigned int *v13; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v15; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v16; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v17[0] = 0;
  v10 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &v15, (struct _ITEMID_CHILD **)&pv, 0LL, 0);
  if ( v10 >= 0 )
  {
    v11 = v15;
    v16 = 0LL;
    LODWORD(v13) = a5;
    v10 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, LPVOID, const unsigned __int16 *))v15->lpVtbl->SetNameOf)(
            v15,
            a2,
            pv,
            a4);
    if ( v16 )
      DisplayNameOfW((CControlPanelCategoryFolder *)v11, (const struct _ITEMID_CHILD *)v16, 32769LL, v17, 0x104u);
    CoTaskMemFree(pv);
    CoTaskMemFree(v16);
    if ( v10 >= 0 && a6 && v17[0] )
    {
      if ( this )
        v6 = (struct IShellFolder *)((char *)this + 16);
      return (unsigned int)ParseDisplayNameChild(v6, 0LL, 0LL, v17, v13, a6);
    }
  }
  return (unsigned int)v10;
}

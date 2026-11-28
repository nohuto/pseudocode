/*
 * XREFs of ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031C030
 * Callers:
 *     ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804DCA10 (-ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180298980 (SHGetTopViewDescription.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180319710 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18031A2AC (-GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18031A6CC (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall _OnRestoreDefault(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ViewAndTopViewKey; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *punka; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v12[2]; // [rsp+50h] [rbp-30h] BYREF

  ViewAndTopViewKey = GetViewAndTopViewKey(punk, (struct IShellView **)&punka, (struct TOPVIEWKEY *)v12);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v12, (__int64)&GUID_0facb8d2_6ba0_487d_97b1_4d750d5cf395, (__int64)&v8);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( ViewAndTopViewKey >= 0 )
      {
        ViewAndTopViewKey = SHGetTopViewDescription(
                              v12,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)&propBag);
        if ( ViewAndTopViewKey >= 0 )
        {
          ViewAndTopViewKey = ApplyFolderViewSettingsToView(
                                (struct ITopViewDescription *)propBag,
                                (struct IShellView *)punka);
          if ( ViewAndTopViewKey >= 0 )
          {
            ViewAndTopViewKey = SHGetItemFromObject(punka, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( ViewAndTopViewKey >= 0 )
            {
              if ( (int)GetNonFilteredItem((struct IShellItem *)ppv, &v10) >= 0 )
              {
                ViewAndTopViewKey = IUnknown_QueryService(
                                      punk,
                                      (const GUID *const)&SID_STopLevelBrowser,
                                      &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                                      &ppvOut);
                if ( ViewAndTopViewKey >= 0 )
                {
                  ViewAndTopViewKey = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                                        ppvOut,
                                        v10,
                                        1048577LL);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    PSPropertyBag_WriteBOOL(propBag, L"SettingsChanged", 1);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)ViewAndTopViewKey;
}

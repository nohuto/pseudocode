/*
 * XREFs of ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18001FDD0
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180020550 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DE280 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180009624 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x18000AB2C (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B108 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B400 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@U-$InterfaceList@UIQueryContinue@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::_RunQueryAndGetEnumIDList(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  _QWORD *v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, const GUID *, IUnknown **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  CPCSettingsEnum *v17; // [rsp+38h] [rbp-28h] BYREF
  struct IItemCollectionFactory *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v6 = a5;
  v8 = a6;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 104LL))(
         v6,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v19);
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v10 = v19;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, GUID *, struct IItemCollectionFactory **))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &BHID_CollectionFactory,
           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
           &v18);
    if ( v9 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v17);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
             &v17,
             &v20,
             &v21,
             &v22);
      if ( v9 >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v11 = **(__int64 (__fastcall ***)(__int64, const GUID *, IUnknown **))v17;
        if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          v12 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v17,
                  &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                  &punk);
        else
          v12 = v11((__int64)v17, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &punk);
        v9 = v12;
        if ( v12 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 56));
          v9 = CPCSettingsEnum::RunQuery(v17, (IUnknown *)v18);
          IUnknown_SetSite(punk, 0LL);
          if ( v9 >= 0 )
          {
            v13 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v17;
            if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                            (__int64)v17,
                            &GUID_000214f2_0000_0000_c000_000000000046,
                            v8);
            else
              Interface = v13((__int64)v17, &GUID_000214f2_0000_0000_c000_000000000046, v8);
            v9 = Interface;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)v9;
}

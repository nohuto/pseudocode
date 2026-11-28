/*
 * XREFs of ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180039934
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180039EF0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18027E330 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180010A70 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180020B64 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x180020BAC (--$As@UIObjectWithSite@@@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020CA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@U-$InterfaceList@UIQueryContinue@@.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180021768 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::_RunQueryAndGetEnumIDList(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // rdi
  CPCSettingsEnum *v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // rdi
  int Interface; // eax
  CPCSettingsEnum *v15; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  BOOL v17[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+98h] [rbp+38h] BYREF
  char v20; // [rsp+A0h] [rbp+40h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v6 = a5;
  v8 = a6;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 104LL))(
         v6,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v18);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v10 = v18;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, GUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &BHID_CollectionFactory,
           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
           v17);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v15);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
             &v15,
             &v19,
             &v20,
             &v21);
      if ( v9 >= 0 )
      {
        punk = 0LL;
        v9 = Microsoft::WRL::ComPtr<CPCSettingsEnum>::As<IObjectWithSite>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v15,
               (__int64 *)&punk);
        if ( v9 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 56));
          v11 = v15;
          v9 = CPCSettingsEnum::RunQuery(v15, *(IUnknown **)v17);
          IUnknown_SetSite(punk, 0LL);
          if ( v9 >= 0 )
          {
            v12 = **(__int64 (__fastcall ***)(__int64, __int64, __int64))v11;
            if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                            (__int64)v11,
                            (__int64)&GUID_000214f2_0000_0000_c000_000000000046,
                            v8);
            else
              Interface = v12((__int64)v11, (__int64)&GUID_000214f2_0000_0000_c000_000000000046, v8);
            v9 = Interface;
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
  return (unsigned int)v9;
}

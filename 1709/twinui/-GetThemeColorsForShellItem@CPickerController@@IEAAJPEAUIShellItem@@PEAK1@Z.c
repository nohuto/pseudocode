/*
 * XREFs of ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x18036A4AC
 * Callers:
 *     ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x180381F90 (-OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180015A50 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180369758 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18037B4B0 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerController::GetThemeColorsForShellItem(
        CPickerController *this,
        IShellItem *item,
        unsigned int *backgroundColor,
        unsigned int *foregroundColor)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int Instance; // eax
  IStartMenuAppItems *ptr; // rbx
  HRESULT As; // eax
  unsigned int v12; // edx
  _tagpropertykey v14; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  CPropertyStoreHelper colorProperties; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IStartMenuAppItems> startMenuResolver; // [rsp+90h] [rbp+30h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> appId; // [rsp+98h] [rbp+38h] BYREF

  colorProperties._pStore = (IPropertyStore *)this;
  *foregroundColor = -1;
  *backgroundColor = -1;
  if ( !(unsigned int)IsHighContrast() && IShellItem_IsApp(item) )
  {
    appId._psz = 0LL;
    CoTaskMemFree(0LL);
    v7 = GetAppID(item, &appId._psz);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x168u, "shell\\twinui\\picker\\controller.cpp", v7);
LABEL_15:
      CoTaskMemFree(appId._psz);
      return v8;
    }
    startMenuResolver.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&startMenuResolver);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
                 (LPVOID *)&startMenuResolver.ptr_);
    v8 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x16Bu, "shell\\twinui\\picker\\controller.cpp", Instance);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&startMenuResolver);
      goto LABEL_15;
    }
    colorProperties._pStore = 0LL;
    ptr = startMenuResolver.ptr_;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&colorProperties);
    As = ptr->GetItem(
           ptr,
           SMAIF_DEFAULT,
           appId._psz,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)&colorProperties._pStore);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 366;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\twinui\\picker\\controller.cpp", As);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&colorProperties);
      goto LABEL_14;
    }
    v14 = PKEY_Tile_Foreground;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&colorProperties, &v14, foregroundColor);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 367;
      goto LABEL_13;
    }
    v14 = PKEY_Tile_Background;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&colorProperties, &v14, backgroundColor);
    v8 = As;
    if ( As < 0 )
    {
      v12 = 368;
      goto LABEL_13;
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&colorProperties);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&startMenuResolver);
    CoTaskMemFree(appId._psz);
  }
  return 0LL;
}

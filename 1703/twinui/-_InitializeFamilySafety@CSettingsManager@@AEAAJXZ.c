/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18022CCE8
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x18022C2CC (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@@Z @ 0x18022B3D4 (--$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@-$GitPtrSupportsAgile@UIUserSetting.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18022BD48 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  Windows::FamilySafety::Internal::IUserSettingsFactory *ptr; // rbx
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettings> spUserSettings; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettingsFactory> spUserSettingsFactory; // [rsp+28h] [rbp-58h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszUserSid; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+58h] [rbp-28h] BYREF

  spUserSettingsFactory.ptr_ = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszUserSid,
    RuntimeClass_Windows_FamilySafety_Internal_UserSettings,
    0x2Bu,
    0x2Au);
  v2 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserSettingsFactory);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &spUserSettingsFactory);
  if ( ActivationFactory >= 0 )
  {
    memset(&spszUserSid, 0, sizeof(spszUserSid));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszUserSid);
    spszUserSid._cchStringData = -1LL;
    spszUserSid._cchStringDataCapacity = -1LL;
    ActivationFactory = GetCurrentUserSidString(&spszUserSid._pszStringData);
    if ( ActivationFactory >= 0 )
    {
      spUserSettings.ptr_ = 0LL;
      ptr = spUserSettingsFactory.ptr_;
      strRef = spszUserSid._pszStringData;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserSettings);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const wchar_t **)&strRef, v5);
      ActivationFactory = ptr->Create(ptr, *(HSTRING__ **)(v6 + 24), &spUserSettings.ptr_);
      if ( ActivationFactory >= 0 )
        Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::Initialize<Windows::FamilySafety::Internal::IUserSettings>(
          &this->_gitPtrWPCSettings,
          &spUserSettings);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserSettings);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszUserSid);
  }
  if ( ActivationFactory == -2147221164 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_gitPtrWPCSettings);
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserSettingsFactory);
  return (unsigned int)ActivationFactory;
}

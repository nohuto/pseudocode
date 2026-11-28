/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180156410
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180157108 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180049E14 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800CFDE0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801566F8 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int ResourceStringById; // eax
  __int64 v7; // rdx
  HSTRING *v8; // r8
  char v9; // bl
  HSTRING *v10; // r8
  wchar_t *v11; // rcx
  int v12; // eax
  HSTRING v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  HSTRING newString; // [rsp+38h] [rbp-29h] BYREF
  HSTRING v18; // [rsp+40h] [rbp-21h] BYREF
  int v19; // [rsp+48h] [rbp-19h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v20; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v21[2]; // [rsp+58h] [rbp-9h] BYREF
  GUID v22; // [rsp+68h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF
  HSTRING string; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21[1] = (HSTRING)-2LL;
  v18 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v18,
    0LL);
  v4 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2DA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_28;
  }
  newString = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
    &newString,
    0LL);
  ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
                         a2,
                         &newString);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v19 = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, int *))(*(_QWORD *)a2 + 72LL))(
                           a2,
                           &v19);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 734LL;
      goto LABEL_12;
    }
    v22 = GUID_NULL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
                           a2,
                           &v22);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 736LL;
      goto LABEL_12;
    }
    if ( !v19 )
    {
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NULL", 5u, 4u);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        &newString,
        0LL);
      WindowsDuplicateString(string, &newString);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v18,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenNone",
                             &v18,
                             v8);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 741LL;
        goto LABEL_12;
      }
    }
    v21[0] = 0LL;
    v9 = *((_BYTE *)this + 257);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
      v21,
      0LL);
    v11 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
    if ( !v9 )
      v11 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
    v12 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v11, v21, v10);
    v5 = v12;
    v13 = v21[0];
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2EA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_24;
    }
    v20 = 0LL;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v14 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
            v18,
            newString,
            v13,
            (struct _GUID *)&hstringHeader,
            a2,
            &v20);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 33),
              0,
              (__int64)v20,
              1);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v15 = 757LL;
    }
    else
    {
      v15 = 755LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v14);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
LABEL_24:
    if ( v13 )
      WindowsDeleteString(v13);
    goto LABEL_26;
  }
  v7 = 732LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_26:
  if ( newString )
    WindowsDeleteString(newString);
LABEL_28:
  if ( v18 )
    WindowsDeleteString(v18);
  return v5;
}

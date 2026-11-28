/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175950
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801752B0 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017530C (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180175C38 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180053FFC (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180057580 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140B5C (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180147A40 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180172CF0 (--1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180173184 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180174394 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z @ 0x180175214 (-LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801769B0 (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // r15
  _DWORD *Ptr; // rcx
  __int64 v5; // rbx
  void *v6; // rax
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int CustomThemeId; // eax
  LSTATUS ValueW; // eax
  signed int i; // ebx
  int v15; // eax
  int Size; // eax
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  signed int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  int v20[2]; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v21[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F0h] [rbp+2E8h]

  v21[1] = (RTL_SRWLOCK *)-2LL;
  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v21[0] = v2;
  v3 = this + 22;
  Ptr = this[22].Ptr;
  if ( Ptr )
  {
    CustomThemeId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(Ptr);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v11 = 482LL;
LABEL_23:
      v10 = (unsigned int)CustomThemeId;
      goto LABEL_24;
    }
LABEL_14:
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
               L"Arrow",
               2u,
               0LL,
               pvData,
               &pcbData);
    v8 = ValueW;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        v8 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      v10 = v8;
      v11 = 490LL;
      goto LABEL_24;
    }
    CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                      (SystemSettings::Personalization::ThemeHelper *)this,
                      v20);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v11 = 494LL;
      goto LABEL_23;
    }
    CustomThemeId = (*(__int64 (__fastcall **)(PVOID, signed int *))(*(_QWORD *)this[23].Ptr + 64LL))(
                      this[23].Ptr,
                      &v19);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v11 = 495LL;
      goto LABEL_23;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v22,
      (__int64)"ThemeCollectionLoadActivity");
    v22[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v22);
    for ( i = 0; i < v19; ++i )
    {
      if ( i != v20[0] )
      {
        v15 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                (SystemSettings::Personalization::ThemeHelper *)this,
                i,
                (const WCHAR *)pvData);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            505LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v15);
      }
    }
    if ( !BYTE4(this[93].Ptr) )
    {
      pcbData = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               v3->Ptr,
               &pcbData);
      v8 = Size;
      if ( Size < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x200,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Size);
LABEL_35:
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v22);
        goto LABEL_36;
      }
      ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
        (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v22,
        pcbData);
      BYTE4(this[93].Ptr) = 1;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v22,
      0);
    v8 = 0;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&this[22]);
  v3->Ptr = 0LL;
  v5 = 0LL;
  v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v5 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v6)) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = -1;
  }
  v8 = -2147024882;
  if ( v7 != -1 )
  {
    v8 = 0;
    v9 = v5;
    v5 = 0LL;
    v3->Ptr = (PVOID)v9;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v7 != -1 )
    goto LABEL_14;
  v10 = v8;
  v11 = 478LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v10);
LABEL_36:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v21);
  return v8;
}

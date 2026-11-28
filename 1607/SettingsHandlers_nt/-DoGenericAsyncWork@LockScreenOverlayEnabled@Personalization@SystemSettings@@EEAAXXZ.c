/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801928A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800EE2E4 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800EEEAC (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801759EC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessLockScreenEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessLockScreenEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019220C (--$ActivateInstance@V-$ComPtr@UIProcessLockScreenEvent@ContentManagement@@@WRL@Microsoft@@@Found.c)
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z @ 0x180192364 (--$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@.c)
 *     ??$Start@$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180192520 (--$Start@$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180192F5C (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  CreativeFramework::ContentDeliveryManagerSettings *v2; // rcx
  const unsigned __int16 *v3; // r8
  const struct LOCK_SCREEN_CREATIVE *v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v18[112]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-38h]
  _QWORD v21[40]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v17[1] = -2LL;
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::Start<>((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v21);
  LOBYTE(v3) = *((_BYTE *)this + 264);
  LOBYTE(v15) = (_BYTE)v3;
  if ( (_BYTE)v3 )
  {
LABEL_5:
    v5 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
           v2,
           (const WCHAR *)L"RotatingLockScreenOverlayEnabled",
           v3);
    v2 = retaddr;
    if ( v5 < 0 )
    {
      v6 = 159LL;
      goto LABEL_7;
    }
    v17[0] = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ContentManagement.ContentManagementService",
      0x2Bu,
      0x2Au);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessLockScreenEvent>>(
           v20,
           v17);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)v7);
    v20 = 0LL;
    if ( v8 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      goto LABEL_18;
    }
    v16 = 0LL;
    v9 = v17[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    LOBYTE(v10) = (_BYTE)v15;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, v10, &v16);
    v13 = retaddr;
    if ( v11 >= 0 )
    {
      v11 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v16,
              0xFFFFFFFF,
              v12);
      v13 = retaddr;
      if ( v11 >= 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        goto LABEL_17;
      }
      v14 = 170LL;
    }
    else
    {
      v14 = 167LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_16;
  }
  memset_0(v18, 0, 0x68uLL);
  v5 = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
         (CreativeFramework::LockScreenCreativeConfigHelpers *)v18,
         v4);
  v2 = retaddr;
  if ( v5 >= 0 )
  {
    LOBYTE(v3) = (_BYTE)v15;
    goto LABEL_5;
  }
  v6 = 151LL;
LABEL_7:
  wil::details::in1diag3::_Log_Hr(
    v2,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(
    (__int64)v21,
    (__int64)&v15);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21, 0);
  v21[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
}

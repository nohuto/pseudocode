/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180162D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800E70B0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800E7B90 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ??$ActivateInstance@UIProcessLockScreenEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessLockScreenEvent@ContentManagement@@@Z @ 0x180162824 (--$ActivateInstance@UIProcessLockScreenEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTR.c)
 *     ??$Start@$$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x1801629F0 (--$Start@$$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180163280 (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  CreativeFramework::ContentDeliveryManagerSettings *v3; // rcx
  const unsigned __int16 *v4; // r8
  const struct LOCK_SCREEN_CREATIVE *v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  const struct _TlgProvider_t *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  __int64 v19; // r9
  unsigned __int16 *v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v23[112]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[40]; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+208h] [rbp+100h] BYREF
  __int64 v26; // [rsp+220h] [rbp+118h]
  unsigned __int16 **v27; // [rsp+228h] [rbp+120h]
  int v28; // [rsp+230h] [rbp+128h]
  int v29; // [rsp+234h] [rbp+12Ch]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v22[1] = -2LL;
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::Start<>(
    (struct wil::details::IFailureCallback *)v24,
    a2);
  LOBYTE(v4) = *((_BYTE *)this + 248);
  LOBYTE(v20) = (_BYTE)v4;
  if ( (_BYTE)v4 )
  {
LABEL_5:
    v6 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
           v3,
           (const WCHAR *)L"RotatingLockScreenOverlayEnabled",
           v4);
    v3 = retaddr;
    if ( v6 < 0 )
    {
      v7 = 144LL;
      goto LABEL_7;
    }
    v22[0] = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ContentManagement.ContentManagementService",
      0x2Bu,
      0x2Au);
    v8 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    v9 = Windows::Foundation::ActivateInstance<ContentManagement::IProcessLockScreenEvent>(v8, v22);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)v9);
    v26 = 0LL;
    if ( v10 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
      goto LABEL_18;
    }
    v21 = 0LL;
    v11 = v22[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    LOBYTE(v12) = (_BYTE)v20;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, v12, &v21);
    v15 = retaddr;
    if ( v13 >= 0 )
    {
      v13 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v21,
              0xFFFFFFFF,
              v14);
      v15 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_17;
      }
      v16 = 155LL;
    }
    else
    {
      v16 = 152LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v15,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_16;
  }
  memset_0(v23, 0, 0x68uLL);
  v6 = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
         (CreativeFramework::LockScreenCreativeConfigHelpers *)v23,
         v5);
  v3 = retaddr;
  if ( v6 >= 0 )
  {
    LOBYTE(v4) = (_BYTE)v20;
    goto LABEL_5;
  }
  v7 = 136LL;
LABEL_7:
  wil::details::in1diag3::_Log_Hr(
    v3,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  v17 = *(const struct _TlgProvider_t **)(v24[6] + 40LL);
  if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(v17, 0x200000000000uLL) )
  {
    v27 = &v20;
    v28 = 1;
    v29 = 0;
    TlgWrite(v18, &unk_1802BD9B7, (LPCGUID)(v19 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v24, 0);
  v24[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v24);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v24);
}

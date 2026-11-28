/*
 * XREFs of ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180237140
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800EE2E4 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800EEEAC (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessStartMenuEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessStartMenuEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180235474 (--$ActivateInstance@V-$ComPtr@UIProcessStartMenuEvent@ContentManagement@@@WRL@Microsoft@@@Founda.c)
 *     ??$Start@AEB_N@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@SA?AV01@AEB_N@Z @ 0x180235C5C (--$Start@AEB_N@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@SA-AV01@AEB_N@Z.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18023656C (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180236770 (--1TileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023709C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1802383B8 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180239DBC (-StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18023A00C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18023AE88 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF4B0 (-DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFBD0 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this)
{
  SystemSettings::Start::StartShowSuggestedAppsGroup *v1; // r14
  char v2; // si
  const unsigned __int16 *v3; // r8
  CreativeFramework::ContentDeliveryManagerSettings *v4; // rcx
  int v5; // eax
  const char *v6; // r9
  int started; // eax
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  wil::TraceLoggingProvider *v14; // rax
  StartSettingsTelemetry *v15; // rcx
  int v16; // [rsp+20h] [rbp-1A8h] BYREF
  SystemSettings::Start::StartShowSuggestedAppsGroup *v17; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-198h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-188h] BYREF
  __int64 v20; // [rsp+58h] [rbp-170h]
  void **v21; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v22[24]; // [rsp+78h] [rbp-150h] BYREF
  int v23; // [rsp+90h] [rbp-138h]
  _BYTE v24[248]; // [rsp+A8h] [rbp-120h] BYREF
  _BYTE v25[16]; // [rsp+1A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v18[1] = -2LL;
  v1 = this;
  v17 = this;
  LOBYTE(v16) = *((_BYTE *)this + 200);
  v2 = v16;
  StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::Start<bool const &>(
    (StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity *)&v21,
    (bool *)&v16);
  *((_BYTE *)v1 + 201) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803443A0);
  LOBYTE(v3) = v2;
  v5 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
         v4,
         (const WCHAR *)L"SystemPaneSuggestionsEnabled",
         v3);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_15;
  }
  if ( !v2 )
  {
    try
    {
      CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize(&hstringHeader);
      CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView((CreativeFramework::SuggestedItemTileHelper *)&hstringHeader);
      CreativeFramework::TileHelper::~TileHelper((CreativeFramework::TileHelper *)&hstringHeader);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        v6);
      v2 = v16;
      v1 = v17;
    }
  }
  v18[0] = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ContentManagement.ContentManagementService",
    0x2Bu,
    0x2Au);
  started = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessStartMenuEvent>>(
              v20,
              v18);
  v20 = 0LL;
  if ( started >= 0 )
  {
    v17 = 0LL;
    v8 = v18[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    LOBYTE(v9) = v2;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, SystemSettings::Start::StartShowSuggestedAppsGroup **))(*(_QWORD *)v8 + 48LL))(
            v8,
            v9,
            &v17);
    v12 = retaddr;
    if ( v10 >= 0 )
    {
      v10 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              (__int64)v17,
              0xFFFFFFFF,
              v11);
      v12 = retaddr;
      if ( v10 >= 0 )
      {
        v14 = StartSettingsTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
        {
          StartSettingsTelemetry::Instance();
          StartSettingsTelemetry::StartShowSuggestedAppsGroupChanged_(v15, v2);
        }
        goto LABEL_13;
      }
      v13 = 211LL;
    }
    else
    {
      v13 = 208LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v10);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    goto LABEL_14;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
    (const char *)(unsigned int)started);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
LABEL_15:
  *((_BYTE *)v1 + 201) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803443A0);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21);
  v21 = &StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v24);
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
}

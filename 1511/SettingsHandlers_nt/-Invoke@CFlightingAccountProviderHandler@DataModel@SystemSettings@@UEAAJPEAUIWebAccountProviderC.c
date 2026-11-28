/*
 * XREFs of ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B50AC (-AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z.c)
 *     ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801B51B0 (-AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7A00 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7CB0 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??$AccountProviderHandlerCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z @ 0x1801BBED4 (--$AccountProviderHandlerCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z.c)
 *     ??$QueueTask@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_671bd6c74564480d075480d2ef39163f_@@@Z @ 0x1801BC1B8 (--$QueueTask@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountProviderHandler::Invoke(
        SystemSettings::DataModel::CFlightingAccountProviderHandler *this,
        struct Windows::UI::ApplicationSettings::IWebAccountProviderCommand *a2)
{
  __int64 v2; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v13; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v14; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  char *v18; // [rsp+50h] [rbp+30h] BYREF
  __int64 v19; // [rsp+58h] [rbp+38h] BYREF
  HSTRING string; // [rsp+60h] [rbp+40h] BYREF
  SystemSettings::DataModel::CFlightingAccountProviderHandler *v21; // [rsp+68h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  LODWORD(v18) = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::ApplicationSettings::IWebAccountProviderCommand *, char *))(v2 + 48))(
         a2,
         (char *)this + 16);
  LODWORD(v18) = v4;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_3b043d7e_726f_41e2_8933_f968f503b854,
           &v19);
    LODWORD(v18) = v6;
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        39LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_16;
    }
    string = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, &string);
    LODWORD(v18) = v7;
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( string )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SystemSettings::DataModel::AdminFlowSetRegValueString(
          (__int64)L"SetFlightsAccountId",
          (__int64)StringRawBuffer,
          2);
        SystemSettings::DataModel::AdminFlowSetRegValueDWord((__int64)L"SetFlightsAccountIdStatus", 0, 2);
        Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(Instance);
        v14 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v13);
        LODWORD(v18) = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v14);
        v15 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(v15);
      }
      else
      {
        v21 = this;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        v21 = this;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        Windows::Internal::ComTaskPool::QueueTask<_lambda_671bd6c74564480d075480d2ef39163f_>(v10, &v21);
        if ( this )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingAccountProviderHandler *))(*(_QWORD *)this + 16LL))(this);
          (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingAccountProviderHandler *))(*(_QWORD *)this + 16LL))(this);
        }
      }
      v5 = (unsigned int)v18;
      if ( (int)v18 >= 0 )
        goto LABEL_14;
      v8 = (unsigned int)v18;
      v9 = 68LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 43LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)v8);
LABEL_14:
    Windows::Internal::String::~String(&string);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    35LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  FlightSettingsTelemetryClass::AccountProviderHandlerCalled<long &>((__int64)&v18);
  return v5;
}

/*
 * XREFs of ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801E7A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E0BF0 (-ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTel.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E2F28 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E3304 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??$QueueTask@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_6b6f2d4257e41161f28c8da14122d817_@@@Z @ 0x1801E6D9C (--$QueueTask@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??R?$ScopeExitFn@V_lambda_aada51d6a5f73342cfb7adf86286d3da_@@@details@wil@@QEAAXXZ @ 0x1801E6EA0 (--R-$ScopeExitFn@V_lambda_aada51d6a5f73342cfb7adf86286d3da_@@@details@wil@@QEAAXXZ.c)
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
  char **v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  char *v20; // [rsp+60h] [rbp+28h] BYREF
  __int64 v21; // [rsp+68h] [rbp+30h] BYREF
  SystemSettings::DataModel::CFlightingAccountProviderHandler *v22; // [rsp+70h] [rbp+38h] BYREF
  HSTRING string; // [rsp+78h] [rbp+40h] BYREF

  LODWORD(v20) = 0;
  v17 = &v20;
  v2 = *(_QWORD *)a2;
  v18 = 1;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::ApplicationSettings::IWebAccountProviderCommand *, char *))(v2 + 48))(
         a2,
         (char *)this + 16);
  LODWORD(v20) = v4;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_3b043d7e_726f_41e2_8933_f968f503b854,
           &v21);
    LODWORD(v20) = v6;
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v6);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_18;
    }
    string = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, &string);
    LODWORD(v20) = v7;
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( string )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SystemSettings::DataModel::ExecuteAdminFlowString(0, (__int64)StringRawBuffer, 2);
        Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(Instance);
        v14 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v13);
        LODWORD(v20) = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v14);
        v15 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(v15);
      }
      else
      {
        v22 = this;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
        v22 = this;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
        Windows::Internal::ComTaskPool::QueueTask<_lambda_6b6f2d4257e41161f28c8da14122d817_>(v10, &v22);
        if ( v22 )
          (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingAccountProviderHandler *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( this )
          (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingAccountProviderHandler *))(*(_QWORD *)this + 16LL))(this);
      }
      v5 = (unsigned int)v20;
      if ( (int)v20 >= 0 )
        goto LABEL_16;
      v8 = (unsigned int)v20;
      v9 = 65LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 42LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)v8);
LABEL_16:
    Windows::Internal::String::~String(&string);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)(unsigned int)v4);
LABEL_18:
  wil::details::ScopeExitFn<_lambda_aada51d6a5f73342cfb7adf86286d3da_>::operator()((__int64 *)&v17);
  return v5;
}

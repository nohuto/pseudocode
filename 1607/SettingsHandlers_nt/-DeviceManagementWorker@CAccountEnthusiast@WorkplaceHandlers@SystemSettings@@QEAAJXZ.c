/*
 * XREFs of ?DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ @ 0x1801B02DC
 * Callers:
 *     ?s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B0C40 (-s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@details@0@$$QEAV_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@Z @ 0x1801AA338 (--$ScopeExit@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6cd1b.c)
 *     ??$ActivateInstance@V?$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801AF810 (--$ActivateInstance@V-$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Micro.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801AFB08 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@I.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rdx
  char v10; // [rsp+38h] [rbp-9h] BYREF
  char v11; // [rsp+39h] [rbp-8h]
  __int64 v12; // [rsp+40h] [rbp-1h] BYREF
  __int64 v13; // [rsp+48h] [rbp+7h] BYREF
  __int64 v14; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING string; // [rsp+68h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v15[1] = -2LL;
  v12 = 0x100000004LL;
  v15[0] = &v12;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    v15);
  wil::ScopeExit<_lambda_6cd1bc106074c2e48381dc511ad6ade4_>((__int64)&v10);
  v12 = 1LL;
  v14 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Management.Provision.SessionManager",
         0x34u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v1 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Management::Provision::ISessionManager>>(
         (__int64)string,
         &v14);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_12;
  }
  v13 = 0LL;
  v3 = *(_QWORD *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8);
  v4 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, v3, v12, &v13);
  v2 = v5;
  if ( v5 >= 0 )
  {
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Management::Provision::SessionResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Management::Provision::SessionResult *>>(
           v13,
           v6,
           v7);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v2 = 0;
      goto LABEL_11;
    }
    v8 = 281LL;
  }
  else
  {
    v8 = 278LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
    (const char *)(unsigned int)v5);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v11 )
  {
    v11 = 0;
    v12 = 4LL;
    v15[0] = &v12;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v15);
  }
  return v2;
}

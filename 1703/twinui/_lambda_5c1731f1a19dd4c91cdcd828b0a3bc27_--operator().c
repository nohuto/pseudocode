/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x1801908E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::Run @ 0x1801911D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18019127C (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801913C0 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 */

__int64 __fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  CActionExecutionBroker *v8; // rcx
  HRESULT v9; // eax
  __int64 v10; // rbx
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::HString strExtensionId; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActivationInfo; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Wrappers::HString strActionName; // [rsp+78h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  strActionName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strActionName.hstr_ = 0LL;
  if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v1 + 48LL))(v1, &strActionName) < 0 )
    goto LABEL_12;
  strAppUserModelId.hstr_ = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  WindowsDeleteString(0LL);
  strAppUserModelId.hstr_ = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v3 + 56LL))(
         v3,
         &strAppUserModelId);
  if ( v4 >= 0 )
  {
    spActivatedEventArgs.ptr_ = 0LL;
    v5 = *(_QWORD *)(a1 + 8);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
    v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> *))(*(_QWORD *)v5 + 88LL))(
           v5,
           &spActivatedEventArgs);
    if ( v4 >= 0 )
    {
      spActivationInfo.ptr_ = 0LL;
      v6 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
      v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> *))(*(_QWORD *)v6 + 96LL))(
             v6,
             &spActivationInfo);
      if ( v4 >= 0 )
      {
        strExtensionId.hstr_ = 0LL;
        v7 = *(_QWORD *)(a1 + 8);
        WindowsDeleteString(0LL);
        strExtensionId.hstr_ = 0LL;
        (*(void (__fastcall **)(__int64, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v7 + 72LL))(
          v7,
          &strExtensionId);
        v8 = *(CActionExecutionBroker **)a1;
        if ( strAppUserModelId.hstr_ )
          v9 = CActionExecutionBroker::_ExecuteAction(
                 v8,
                 strActionName.hstr_,
                 strAppUserModelId.hstr_,
                 spActivatedEventArgs.ptr_,
                 spActivationInfo.ptr_,
                 strExtensionId.hstr_);
        else
          v9 = CActionExecutionBroker::_ExecuteDefault(
                 v8,
                 strActionName.hstr_,
                 spActivatedEventArgs.ptr_,
                 spActivationInfo.ptr_,
                 strExtensionId.hstr_);
        v4 = v9;
        WindowsDeleteString(strExtensionId.hstr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  }
  WindowsDeleteString(strAppUserModelId.hstr_);
  if ( v4 < 0 )
  {
LABEL_12:
    strExtensionId.hstr_ = 0LL;
    v10 = *(_QWORD *)(a1 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strExtensionId);
    v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)v10 + 96LL))(
           v10,
           &strExtensionId);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(HSTRING__ *))(*(_QWORD *)strExtensionId.hstr_ + 56LL))(strExtensionId.hstr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strExtensionId);
  }
  WindowsDeleteString(strActionName.hstr_);
  return (unsigned int)v4;
}

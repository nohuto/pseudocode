/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x18027BDC8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18027C970 (-Run@-$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CA30 (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18027CB7C (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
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
  int v9; // eax
  __int64 v10; // rbx
  HSTRING v12[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING string; // [rsp+60h] [rbp+20h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v14; // [rsp+68h] [rbp+28h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v15; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v16; // [rsp+78h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v16 = 0LL;
  WindowsDeleteString(0LL);
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v1 + 48LL))(v1, &v16) < 0 )
    goto LABEL_12;
  v12[0] = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  WindowsDeleteString(0LL);
  v12[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, v12);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    v5 = *(_QWORD *)(a1 + 8);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
    v4 = (*(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs **))(*(_QWORD *)v5 + 88LL))(
           v5,
           &v15);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      v6 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v4 = (*(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))(*(_QWORD *)v6 + 96LL))(
             v6,
             &v14);
      if ( v4 >= 0 )
      {
        string = 0LL;
        v7 = *(_QWORD *)(a1 + 8);
        WindowsDeleteString(0LL);
        string = 0LL;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &string);
        v8 = *(CActionExecutionBroker **)a1;
        if ( v12[0] )
          v9 = CActionExecutionBroker::_ExecuteAction(v8, v16, v12[0], v15, v14, string);
        else
          v9 = CActionExecutionBroker::_ExecuteDefault(v8, v16, v15, v14, string);
        v4 = v9;
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
  }
  WindowsDeleteString(v12[0]);
  if ( v4 < 0 )
  {
LABEL_12:
    string = 0LL;
    v10 = *(_QWORD *)(a1 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 96LL))(v10, &string);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)string + 56LL))(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  WindowsDeleteString(v16);
  return (unsigned int)v4;
}

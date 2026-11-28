/*
 * XREFs of ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801AC888
 * Callers:
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801AC2F8 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801ABFA4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authenti.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  HRESULT v9; // edx
  int v10; // ebx
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+38h] [rbp-18h] BYREF
  UINT32 length; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+78h] [rbp+28h] BYREF

  v17[1] = -2LL;
  v17[0] = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(
          a2,
          a5,
          a3,
          a4,
          &v16);
  if ( v10 >= 0 )
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::WebAuthenticationResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::WebAuthenticationResult *>>(
            v16,
            v9,
            v11);
  v12 = (_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 2;
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    v13 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v19);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 56LL))(v19, a1 + 8);
      if ( *v12 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, a1 + 12);
        v10 = -2147023673;
        if ( *v12 != 1 )
          v10 = -2147467259;
      }
      else
      {
        v14 = v19;
        WindowsDeleteString(*(HSTRING *)a1);
        *(_QWORD *)a1 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a1);
        WindowsGetStringRawBuffer(*(HSTRING *)a1, &length);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return (unsigned int)v10;
}

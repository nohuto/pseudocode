/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804D8768
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804D7C40 (-Run@-$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805AD01C (-TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = CScreenShooter::TakeSharableScreenshot(*((HWND *)this + 18), &v8);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    v5 = *((_QWORD *)this + 11);
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(*(_QWORD *)v5 + 120LL))(
           v5,
           v10,
           v8);
    if ( v4 >= 0 )
    {
      v6 = *((_QWORD *)this + 11);
      v10 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(*(_QWORD *)v6 + 120LL))(
             v6,
             v10,
             v8);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)a2 + 200LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}

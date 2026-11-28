/*
 * XREFs of ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIIconLoaderNotifications@@@Z @ 0x1800621D0
 * Callers:
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIIconLoaderNotifications@@@Z @ 0x18006246C (--$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIIconLoaderNotifications@@@Z @ 0x180061EC0 (--0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIIconLoaderNotifications@@@Z.c)
 *     ??$QueueTask@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@Z @ 0x180062324 (--$QueueTask@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_ @ 0x1800CBDF4 (_lambda_8c88eeafb0d3728f4af3bca946258bc6_--__lambda_8c88eeafb0d3728f4af3bca946258bc6_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWinRTAppIconLoader::RuntimeClassInitialize(
        IAgileReference *this,
        struct IWinRTApplicationView *a2,
        const struct tagSIZE *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        struct IIconLoaderNotifications *a7)
{
  SizeConversionViewInfo *v10; // rbx
  CWinRTAppIconLoader::CAsyncLoadResult *v11; // rax
  IUnknown *v12; // rax
  HRESULT AgileReference; // edi
  IAgileReference *v14; // rcx
  __int64 (__fastcall *v15)(SizeConversionViewInfo *); // rax
  __int64 v17; // rdx
  struct IWinRTApplicationView *v18; // [rsp+20h] [rbp-40h] BYREF
  struct IWinRTApplicationView *v19; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v20[8]; // [rsp+30h] [rbp-30h] BYREF
  SizeConversionViewInfo *v21; // [rsp+38h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  unsigned int v25; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  IAgileReference *ppAgileReference; // [rsp+90h] [rbp+30h] BYREF
  IAgileReference *v28; // [rsp+98h] [rbp+38h] BYREF

  ppAgileReference = this;
  v18 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v10 = 0LL;
  v11 = (CWinRTAppIconLoader::CAsyncLoadResult *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = (IUnknown *)CWinRTAppIconLoader::CAsyncLoadResult::CAsyncLoadResult(v11, a7);
    v10 = (SizeConversionViewInfo *)v12;
    if ( v12 )
    {
      v28 = 0LL;
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         v12,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v14 = ppAgileReference;
      }
      else
      {
        v14 = 0LL;
        v28 = ppAgileReference;
      }
      if ( v14 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
      }
      if ( AgileReference < 0 )
      {
        v17 = 56LL;
      }
      else
      {
        v19 = a2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
        AgileGitPtr::AgileGitPtr((AgileGitPtr *)v20, (const struct AgileGitPtr *)&v28);
        v22 = (__int64)*a3;
        v23 = (__int64)*a4;
        v21 = v10;
        v24 = (__int64)*a5;
        v25 = a6;
        AgileReference = Windows::Internal::ComTaskPool::QueueTask<_lambda_8c88eeafb0d3728f4af3bca946258bc6_>(v24, &v19);
        lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_(&v19);
        if ( AgileReference >= 0 )
        {
LABEL_9:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          goto LABEL_10;
        }
        v17 = 62LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        (const char *)(unsigned int)AgileReference,
        (int)v18);
      goto LABEL_9;
    }
  }
  AgileReference = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
    (const char *)0x8007000ELL,
    (int)v18);
LABEL_10:
  if ( v10 )
  {
    v15 = *(__int64 (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v10 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
    else
      v15(v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)AgileReference;
}

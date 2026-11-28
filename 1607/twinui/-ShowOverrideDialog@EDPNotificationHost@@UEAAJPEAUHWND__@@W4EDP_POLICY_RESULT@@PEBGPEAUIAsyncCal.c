/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1804BE630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180179840 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180179840.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UISnapAssistViewController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042AD90 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$Interf_ea_18042AD90.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042B9F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18042B9F4.c)
 *     ??$?0V_lambda_cff60705464072eed0417de7545629fa_@@@?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_cff60705464072eed0417de7545629fa_@@@Z @ 0x1804BDC94 (--$-0V_lambda_cff60705464072eed0417de7545629fa_@@@-$CTaskWrapper@V_lambda_cff60705464072eed0417d.c)
 *     _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1804BE0BC (_lambda_cff60705464072eed0417de7545629fa_--__lambda_cff60705464072eed0417de7545629fa_.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  volatile int *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  char *v16; // rdi
  void *v17; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v19; // edi
  volatile int *v20; // rdx
  __int64 v22; // [rsp+38h] [rbp-21h] BYREF
  __int64 v23; // [rsp+40h] [rbp-19h]
  __int64 v24; // [rsp+48h] [rbp-11h]
  __int16 v25; // [rsp+50h] [rbp-9h]
  __int64 v26[3]; // [rsp+58h] [rbp-1h] BYREF
  char v27; // [rsp+70h] [rbp+17h]
  char v28; // [rsp+71h] [rbp+18h]
  __int64 v29; // [rsp+78h] [rbp+1Fh]
  __int64 v30; // [rsp+80h] [rbp+27h]
  int v31; // [rsp+88h] [rbp+2Fh]
  __int64 v32; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  char *v34; // [rsp+B8h] [rbp+5Fh] BYREF

  v5 = a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&a5);
  v12 = a1 - 80;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      v12,
      v10);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&v22,
    a4,
    0xFFFFFFFFFFFFFFFFuLL,
    v11);
  v13 = v23;
  v23 = 0LL;
  v26[1] = v13;
  v14 = v24;
  v24 = 0LL;
  v26[2] = v14;
  v15 = v22;
  v22 = 0LL;
  v26[0] = v15;
  v27 = 0;
  v28 = HIBYTE(v25) + 1;
  LOBYTE(v25) = 1;
  v29 = v12;
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<ISnapAssistViewController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v12);
  v30 = a2;
  v31 = a3;
  v32 = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v32);
  v16 = 0LL;
  v17 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
    v16 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>(
                    (__int64)v17,
                    v26);
  v34 = v16;
  CurrentThreadId = GetCurrentThreadId();
  v19 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (__int64)v16, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v34);
  lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_((__int64)v26);
  if ( v19 >= 0 )
    v19 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v12,
      v20);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&a5);
  return (unsigned int)v19;
}

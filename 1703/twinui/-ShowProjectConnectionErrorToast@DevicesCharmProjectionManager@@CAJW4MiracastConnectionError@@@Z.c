/*
 * XREFs of ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1803F8E64
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803F82E8 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803F6A98 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     Microsoft::WRL::Details::InvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_04f7b04558ce359f0f91e14fe23d9385__&___ptr64_2__1_::InvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_04f7b04558ce359f0f91e14fe23d9385__&___ptr64_2__1_ @ 0x1803F7364 (Microsoft--WRL--Details--InvokeHelper_Microsoft--WRL--Implements_Microsoft--WRL--Ru_ea_1803F7364.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::ShowProjectConnectionErrorToast(MiracastConnectionError error)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *v1; // rax
  Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *v2; // rax
  Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *v3; // rbx
  int v4; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszBody; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+38h] [rbp-18h] BYREF

  v1 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *)operator new(0x30uLL, &std::nothrow);
  if ( v1
    && (Microsoft::WRL::Details::InvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_04f7b04558ce359f0f91e14fe23d9385______ptr64_2__1_::InvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_04f7b04558ce359f0f91e14fe23d9385______ptr64_2__1_(v1),
        (v3 = v2) != 0LL) )
  {
    memset(&spszTitle, 0, sizeof(spszTitle));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &spszTitle,
           (HMODULE)&CLSID_OpenControlPanel,
           0x2571u);
    if ( v4 >= 0 )
    {
      memset(&spszBody, 0, sizeof(spszBody));
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             &spszBody,
             (HMODULE)&CLSID_OpenControlPanel,
             0x2572u);
      if ( v4 >= 0 )
        v4 = ShowToast(spszTitle._pszStringData, spszBody._pszStringData, v3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszBody);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
    v3->Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}

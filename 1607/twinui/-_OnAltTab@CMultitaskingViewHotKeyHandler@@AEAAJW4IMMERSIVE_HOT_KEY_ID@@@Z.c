/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180069908
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800698E0 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x180069BF8 (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@QEAA@AEBV_lambda_90a9cf571864341a2a12bf937e8a0305_@@@Z @ 0x180069DFC (--0-$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@QEAA@AEBV_lambd.c)
 *     _lambda_90a9cf571864341a2a12bf937e8a0305_::__lambda_90a9cf571864341a2a12bf937e8a0305_ @ 0x180069FBC (_lambda_90a9cf571864341a2a12bf937e8a0305_--__lambda_90a9cf571864341a2a12bf937e8a0305_.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18008A9B0 (-GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x180424F14 (-_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(CMultitaskingViewHotKeyHandler *a1, int a2)
{
  CApplicationViewManager *v4; // rbx
  __int64 (__fastcall *v5)(CApplicationViewManager *__hidden, struct IApplicationView **); // rax
  CImmersiveMonitorManager *v6; // rbx
  int (*v7)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax
  int v8; // eax
  int v9; // edi
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64, __int64); // rax
  int v16; // eax
  __int64 v18; // rdx
  void **v19; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+40h] [rbp-20h] BYREF
  void *v23; // [rsp+48h] [rbp-18h] BYREF
  struct IApplicationView *v24; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v26; // [rsp+90h] [rbp+30h] BYREF
  struct IApplicationView *v27; // [rsp+98h] [rbp+38h] BYREF

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(a1) )
  {
    v27 = 0LL;
    v4 = (CApplicationViewManager *)*((_QWORD *)a1 + 8);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
    v5 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IApplicationView **))(*(_QWORD *)v4 + 72LL);
    if ( v5 == CApplicationViewManager::GetViewInFocus )
      CApplicationViewManager::GetViewInFocus(v4, &v27);
    else
      v5(v4, &v27);
    v26 = 0LL;
    v6 = (CImmersiveMonitorManager *)*((_QWORD *)a1 + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v7 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v6 + 72LL);
    if ( v7 == CImmersiveMonitorManager::QueryService )
    {
      v8 = CImmersiveMonitorManager::QueryService(
             v6,
             0LL,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v26);
    }
    else
    {
      v19 = &v26;
      v8 = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, _QWORD, GUID *, GUID *))v7)(
             v6,
             0LL,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    }
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v8,
        (int)v19);
      goto LABEL_17;
    }
    v21 = 0LL;
    v23 = v26;
    v22 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v23);
    v24 = v27;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    v10 = 0LL;
    v21 = 0LL;
    v11 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11
      && (v12 = CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>::CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>(
                  v11,
                  &v22)) != 0 )
    {
      v13 = v12 + 24;
    }
    else
    {
      v13 = 0LL;
    }
    v20 = v13;
    if ( v13 )
    {
      v20 = 0LL;
      v10 = v13;
      v21 = v13;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      v9 = 0;
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (unsigned int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
        (const char *)0x8007000ELL,
        (int)v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    }
    lambda_90a9cf571864341a2a12bf937e8a0305_::__lambda_90a9cf571864341a2a12bf937e8a0305_(&v22);
    if ( v9 < 0 )
    {
      v18 = 193LL;
    }
    else
    {
      v14 = *((_QWORD *)a1 + 7);
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL);
      if ( v15 == CMultitaskingViewServiceProvider::QueueTask )
        v16 = CMultitaskingViewServiceProvider::QueueTask(v14, v10, 1LL);
      else
        v16 = v15(v14, v10, 1LL);
      v9 = v16;
      if ( v16 >= 0 )
        goto LABEL_16;
      v18 = 196LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v9,
      (int)v19);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
    return (unsigned int)v9;
  }
  CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(a1);
  return 0LL;
}

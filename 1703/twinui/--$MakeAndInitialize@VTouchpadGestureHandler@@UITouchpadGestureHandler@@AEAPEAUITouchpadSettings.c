/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180098AFC
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180098A6C (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@@@Z @ 0x180077D2C (--4-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180098BE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Micro.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180098C50 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Micr.c)
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x180098CA4 (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        ITouchpadGestureHandler **ppvObject,
        ITouchpadSettingsManager **arg1)
{
  TouchpadGestureHandler *v4; // rax
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager> *v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rbx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v9; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  *ppvObject = 0LL;
  v4 = (TouchpadGestureHandler *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    TouchpadGestureHandler::TouchpadGestureHandler(v4);
    v6 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5;
    Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::operator=(v5 + 7, *arg1);
    QueryInterface = v6->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v6,
                    &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                    (void **)ppvObject);
    else
      Interface = QueryInterface(v6, &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, (void **)ppvObject);
    v9 = Interface;
    Release = v6->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppListItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v6);
    else
      Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}

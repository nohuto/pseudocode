/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180027A10
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveIconicBitmap@@U?$InterfaceList@UIImmersiveBackstackNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B09B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800B09B0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax

  *ppv = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v5 )
  {
    v6 = (CIconicRepresentationLoader *)((char *)this - 24);
    QueryInterface = v6->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                             v6,
                             riid,
                             ppv);
    else
      return (unsigned int)QueryInterface(v6, riid, ppv);
  }
  return v4;
}

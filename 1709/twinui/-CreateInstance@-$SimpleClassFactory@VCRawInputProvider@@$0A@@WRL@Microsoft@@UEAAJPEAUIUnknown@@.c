/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ABC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072820 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180072820.c)
 *     ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800ABC80 (--$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CRawInputProvider,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<CRawInputProvider,0> *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int v6; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  int Interface; // eax
  Microsoft::WRL::ComPtr<IUnknown> unk; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( pUnkOuter )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    unk.ptr_ = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(&unk.ptr_);
    if ( v6 >= 0 )
    {
      QueryInterface = unk.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface(
                      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> > *)unk.ptr_,
                      riid,
                      ppvObject);
      else
        Interface = QueryInterface(unk.ptr_, riid, ppvObject);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&unk);
  }
  return (unsigned int)v6;
}

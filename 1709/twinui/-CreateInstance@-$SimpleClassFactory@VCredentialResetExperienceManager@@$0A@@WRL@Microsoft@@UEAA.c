/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180091B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800778F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreen.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180091BC0 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CredentialResetExperienceManager,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<CredentialResetExperienceManager,0> *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int v6; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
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
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CredentialResetExperienceManager,IUnknown,>(&unk.ptr_);
    if ( v6 >= 0 )
    {
      QueryInterface = unk.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::QueryInterface(
                      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase> *)unk.ptr_,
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

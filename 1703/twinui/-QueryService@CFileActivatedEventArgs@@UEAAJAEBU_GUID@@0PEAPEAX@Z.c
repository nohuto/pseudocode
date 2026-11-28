/*
 * XREFs of ?QueryService@CFileActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E97D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CFileActivatedEventArgs::QueryService(
        CFileActivatedEventArgs *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+30h] [rbp+8h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CWRLObjectWithGITSite *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CFTMCrossProcServer,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
                 &result);
  LODWORD(ppvObj) = IUnknown_QueryService(GITSitePtr->ptr_, guidService, riid, ppvObj);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  return (unsigned int)ppvObj;
}

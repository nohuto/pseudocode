/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B0C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        IServiceProvider *pServiceProvider,
        IProfferService *pProfferService)
{
  return ((__int64 (__fastcall *)(IProfferService *, GUID *, unsigned __int64, _BYTE *))pProfferService->ProfferService)(
           pProfferService,
           &IID_ISplashScreenIconicBitmap,
           (unsigned __int64)&this->_spunkSite & -(__int64)(this != (CIconicRepresentationLoader *)16),
           &this->gap58);
}

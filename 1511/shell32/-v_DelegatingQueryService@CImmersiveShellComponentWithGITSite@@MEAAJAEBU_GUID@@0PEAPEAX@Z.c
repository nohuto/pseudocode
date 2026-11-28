/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804F0E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180126AD0 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown **GITSitePtr; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(
                              (CImmersiveShellComponentWithGITSite *)((char *)this - 32),
                              (CSafeServiceSite **)&v9);
  LODWORD(a4) = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v9);
  return (unsigned int)a4;
}

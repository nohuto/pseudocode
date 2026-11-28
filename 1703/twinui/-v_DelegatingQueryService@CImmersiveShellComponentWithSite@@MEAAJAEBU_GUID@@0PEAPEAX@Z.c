/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007F1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveShellComponentWithSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithSite *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  return IUnknown_QueryService((IUnknown *)this[-1]._rgPublish._celemCapacity, guidService, riid, ppvObj);
}

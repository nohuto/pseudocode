/*
 * XREFs of IUnknown_QueryService_0 @ 0x18000F4CE
 * Callers:
 *     ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18020AEA0 (-v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall IUnknown_QueryService_0(
        IUnknown *punk,
        const GUID *const guidService,
        const IID *const riid,
        void **ppvOut)
{
  return IUnknown_QueryService(punk, guidService, riid, ppvOut);
}

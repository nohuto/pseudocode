/*
 * XREFs of SHCoCreateInstanceStub @ 0x1800B6610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCoCreateInstanceStub(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  return SHCoCreateInstance(pszCLSID, pclsid, pUnkOuter, riid, ppv);
}

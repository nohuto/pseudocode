/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180419DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CLocalObjectCreator::CreateInstance(
        CLocalObjectCreator *this,
        const _GUID *clsid,
        const _GUID *riid,
        void **ppv)
{
  return FindObjectInListAndCallCreator((const tagLOCAL_OBJECT_ENTRY *)this, clsid, riid, ppv);
}

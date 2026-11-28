/*
 * XREFs of ?GetImmersiveApp@CBackstackApp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C6990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackApp::GetImmersiveApp(CBackstackApp *this, const _GUID *riid, void **ppv)
{
  return ((__int64 (__fastcall *)(IImmersiveApplication *, const _GUID *, void **))this->_spApp.ptr_->QueryInterface)(
           this->_spApp.ptr_,
           riid,
           ppv);
}

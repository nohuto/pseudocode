/*
 * XREFs of ?GetAccessibleObject@CDragVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180491740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetAccessibleObject(CDragVisual *this, const _GUID *riid, void **ppv)
{
  if ( this->_spApp.ptr_ )
    return ((__int64 (__fastcall *)(IImmersiveApplication *, const _GUID *, void **))this->_spApp.ptr_->QueryInterface)(
             this->_spApp.ptr_,
             riid,
             ppv);
  else
    return 2147943568LL;
}

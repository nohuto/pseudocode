/*
 * XREFs of ?GetAccessibleObject@CDragVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180457EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetAccessibleObject(CDragVisual *this, const _GUID *riid, void **ppv)
{
  ISwitchThumbnailFactory *ptr; // rcx

  ptr = this->_spThumbnailFactory.ptr_;
  if ( ptr )
    return ptr->QueryInterface(ptr, riid, ppv);
  else
    return 2147943568LL;
}

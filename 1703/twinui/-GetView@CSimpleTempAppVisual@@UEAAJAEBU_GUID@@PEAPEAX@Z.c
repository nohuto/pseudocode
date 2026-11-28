/*
 * XREFs of ?GetView@CSimpleTempAppVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E9910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleTempAppVisual::GetView(CSimpleTempAppVisual *this, const _GUID *riid, void **ppv)
{
  *ppv = 0LL;
  if ( this->_spView.ptr_ )
    return ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))this->_spView.ptr_->QueryInterface)(
             this->_spView.ptr_,
             riid);
  else
    return 2147943568LL;
}

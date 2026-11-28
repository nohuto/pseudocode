/*
 * XREFs of ?GetView@CSimpleTempAppVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ADDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleTempAppVisual::GetView(CSimpleTempAppVisual *this, const _GUID *riid, void **ppv)
{
  IApplicationView *ptr; // rcx

  *ppv = 0LL;
  ptr = this->_spView.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))ptr->QueryInterface)(ptr, riid);
  else
    return 2147943568LL;
}

/*
 * XREFs of _CVirtualDesktopCollection::ContainsVirtualDesktop_::_1_::dtor$0 @ 0x18013F314
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x18018AA60 (--1-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((Microsoft::WRL::ComPtr<IVirtualDesktop> *)(a2 + 136));
  }
}

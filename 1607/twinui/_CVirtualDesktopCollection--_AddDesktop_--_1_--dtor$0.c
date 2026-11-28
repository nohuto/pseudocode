/*
 * XREFs of _CVirtualDesktopCollection::_AddDesktop_::_1_::dtor$0 @ 0x1801FA968
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopCollection::_AddDesktop_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 64);
}

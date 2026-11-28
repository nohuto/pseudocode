/*
 * XREFs of _VirtualDesktopGuidFinder::Compare_::_1_::dtor$1 @ 0x1801FCD9A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopGuidFinder::Compare_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(*(_QWORD *)(a2 + 40));
}

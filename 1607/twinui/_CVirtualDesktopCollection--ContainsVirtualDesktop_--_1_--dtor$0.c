/*
 * XREFs of _CVirtualDesktopCollection::ContainsVirtualDesktop_::_1_::dtor$0 @ 0x1801FA915
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x180274614 (--1-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 112) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 136);
  }
  return result;
}

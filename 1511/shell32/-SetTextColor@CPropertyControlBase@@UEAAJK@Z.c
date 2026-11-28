/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x1804692E0
 * Callers:
 *     ?SetTextColor@CPropertyControlBase@@W7EAAJK@Z @ 0x18017A620 (-SetTextColor@CPropertyControlBase@@W7EAAJK@Z.c)
 *     ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x1803B3130 (-SetTextColor@CStaticPropertyControl@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetTextColor(CPropertyControlBase *this, int a2)
{
  HWND v2; // rcx

  if ( a2 != *((_DWORD *)this + 32) )
  {
    *((_DWORD *)this + 32) = a2;
    v2 = (HWND)*((_QWORD *)this + 6);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  return 0LL;
}

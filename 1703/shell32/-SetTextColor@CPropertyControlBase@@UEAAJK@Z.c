/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x18038F780
 * Callers:
 *     ?SetTextColor@CPropertyControlBase@@W7EAAJK@Z @ 0x1801126A0 (-SetTextColor@CPropertyControlBase@@W7EAAJK@Z.c)
 *     ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x1802B6710 (-SetTextColor@CStaticPropertyControl@@UEAAJK@Z.c)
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

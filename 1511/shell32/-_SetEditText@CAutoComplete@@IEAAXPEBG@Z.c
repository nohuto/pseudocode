/*
 * XREFs of ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x180381FF0
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x180137254 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180138F54 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x180382060 (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_SetEditText(CAutoComplete *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  if ( a2 )
  {
    *((_DWORD *)this + 329) |= 2u;
    v3 = (HWND)*((_QWORD *)this + 140);
    if ( *a2 == 1 )
    {
      SetWindowTextW(v3, &pvParam);
    }
    else
    {
      SetWindowTextW(v3, a2);
      SendMessageW(*((HWND *)this + 140), 0xB9u, 1uLL, 0LL);
    }
    *((_DWORD *)this + 329) &= ~2u;
  }
}

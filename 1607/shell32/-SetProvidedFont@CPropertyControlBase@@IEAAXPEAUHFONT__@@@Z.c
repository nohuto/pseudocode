/*
 * XREFs of ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x18000E574
 * Callers:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x18000E520 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18035E1F0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::SetProvidedFont(CPropertyControlBase *this, HFONT a2)
{
  HWND v4; // rcx

  if ( a2 != *((HFONT *)this + 28) )
  {
    v4 = (HWND)*((_QWORD *)this + 14);
    if ( v4 )
      InvalidateRect(v4, 0LL, 1);
  }
  *((_QWORD *)this + 28) = a2;
}

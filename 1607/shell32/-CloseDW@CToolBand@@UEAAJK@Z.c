/*
 * XREFs of ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180057090
 * Callers:
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180053E30 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x18050BD30 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::CloseDW(CToolBand *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  return 0LL;
}

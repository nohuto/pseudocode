/*
 * XREFs of ?GetMenu@CMenuStaticToolbar@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18011FBE0
 * Callers:
 *     ?GetMenu@CMenuBand@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18011D680 (-GetMenu@CMenuBand@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuStaticToolbar::GetMenu(CMenuStaticToolbar *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  if ( a2 )
    *a2 = (HMENU)*((_QWORD *)this + 40);
  if ( a3 )
    *a3 = (HWND)*((_QWORD *)this + 37);
  if ( a4 )
    *a4 = *((_DWORD *)this + 12);
  return 0LL;
}

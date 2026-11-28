/*
 * XREFs of ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x18011CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18011D93C (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18011DEB8 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 */

__int64 __fastcall CMenuBand::ChangeInitFlags(CMenuBand *this, int a2, int a3)
{
  *((_DWORD *)this + 48) = a3 & a2 | *((_DWORD *)this + 48) & ~a2;
  if ( (a2 & 0x100) != 0 && *((_QWORD *)this + 11) )
  {
    CMenuBand::_SetDefaultAutoExpandState((CMenuBand *)((char *)this - 112));
    CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 112));
    UpdateWindow(*(HWND *)(*((_QWORD *)this + 11) + 16LL));
  }
  return 0LL;
}

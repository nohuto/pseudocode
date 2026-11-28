/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x180493180
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x1804981B0 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18049FF34 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  if ( a2 )
  {
    *((_DWORD *)this + 114) |= 2u;
    if ( (*((_BYTE *)this + 456) & 4) != 0 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 124) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 88));
  }
  else
  {
    *((_DWORD *)this + 114) &= ~2u;
  }
  return 0LL;
}

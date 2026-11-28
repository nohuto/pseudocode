/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x180524EA0
 * Callers:
 *     <none>
 * Callees:
 *     SHPlaySound @ 0x1804FB2DC (SHPlaySound.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180517FD0 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 */

void __fastcall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  CSFToolbar::_Dropped(this, a2, a3);
  SHPlaySound(L"MoveMenuItem");
  v4 = *((_QWORD *)this + 52);
  *((_DWORD *)this + 124) &= ~0x20u;
  if ( v4 )
    v5 = v4 + 40;
  else
    v5 = 0LL;
  IUnknown_QueryServiceExec(v5, &SID_SMenuBandTop, &CLSID_MenuBand, 7LL, 0, 0LL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) &= ~0x1000u;
}

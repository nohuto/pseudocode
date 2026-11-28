/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180053E30
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800553AC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180056510 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?CloseDW@CToolBand@@UEAAJK@Z @ 0x180057090 (-CloseDW@CToolBand@@UEAAJK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  CMenuStaticToolbar *v4; // rcx
  void (*v5)(void); // rax
  __int64 v6; // rcx
  IUnknown *v7; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
    return 0LL;
  v4 = (CMenuStaticToolbar *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 136LL);
    if ( (char *)v5 == (char *)CMenuStaticToolbar::v_Close )
      CMenuStaticToolbar::v_Close(v4);
    else
      v5();
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  v7 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    SafeRelease<IUpdatableItemSet>((char *)this + 296);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this, a2);
}

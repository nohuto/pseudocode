/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18002D190
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x18002E184 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?CloseDW@CToolBand@@UEAAJK@Z @ 0x18002E8C0 (-CloseDW@CToolBand@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  IUnknown *v6; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
    return 0LL;
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  v5 = *((_QWORD *)this + 24);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 136LL))(v5);
  v6 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v6 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v6, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 37);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this, a2);
}

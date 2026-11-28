/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x18011EE88
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18011FC48 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18054FD00 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805539F4 (--1CMenuSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}

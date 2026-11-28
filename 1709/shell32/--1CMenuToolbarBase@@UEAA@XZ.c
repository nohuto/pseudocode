/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180028C1C
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180029ABC (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1804A79EC (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1804AE6D0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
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

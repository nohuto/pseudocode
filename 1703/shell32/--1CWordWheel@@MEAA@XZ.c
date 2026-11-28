/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x1800BC224
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18003F068 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180473960 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &CWordWheel::`vftable'{for `IServiceProvider'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}

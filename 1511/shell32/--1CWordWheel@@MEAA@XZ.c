/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x1800D7A08
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x18050CCD0 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &CWordWheel::`vftable'{for `IServiceProvider'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}

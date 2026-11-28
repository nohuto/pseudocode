/*
 * XREFs of ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180575F58
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1805760E4 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     GetProcAddress_0 @ 0x1801AB712 (GetProcAddress_0.c)
 *     GetModuleHandleW_0 @ 0x1801AB75A (GetModuleHandleW_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

CTimeZoneInformationCache *__fastcall CTimeZoneInformationCache::CTimeZoneInformationCache(
        CTimeZoneInformationCache *this)
{
  HMODULE ModuleHandleW_0; // rax

  ModuleHandleW_0 = GetModuleHandleW_0(L"kernel32.dll");
  if ( ModuleHandleW_0 )
    *(_QWORD *)this = GetProcAddress_0(ModuleHandleW_0, "GetTimeZoneInformationForYear");
  *((_QWORD *)this + 385) = 0LL;
  *((_DWORD *)this + 772) = 0;
  *((_DWORD *)this + 773) = 0;
  *((_DWORD *)this + 774) = 0;
  *((_DWORD *)this + 775) = 0;
  memset_0(this, 0, 0xC08uLL);
  return this;
}

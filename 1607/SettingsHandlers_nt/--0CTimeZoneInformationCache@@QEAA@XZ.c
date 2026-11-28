/*
 * XREFs of ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180280098
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180280530 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

CTimeZoneInformationCache *__fastcall CTimeZoneInformationCache::CTimeZoneInformationCache(
        CTimeZoneInformationCache *this)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
    *(_QWORD *)this = GetProcAddress(ModuleHandleW, "GetTimeZoneInformationForYear");
  *((_QWORD *)this + 385) = 0LL;
  *((_DWORD *)this + 772) = 0;
  *((_DWORD *)this + 773) = 0;
  *((_DWORD *)this + 774) = 0;
  *((_DWORD *)this + 775) = 0;
  memset_0(this, 0, 0xC08uLL);
  return this;
}

/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800354F0
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     AppContainerLookupMoniker @ 0x180035470 (AppContainerLookupMoniker.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180043710 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002324C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180036064 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        void *const a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct Common::StringBuffer *a4)
{
  int StringValue; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+48h] [rbp-10h]

  v11 = 0LL;
  v10 = 0;
  v12 = 0;
  hKey = 0LL;
  StringValue = AppContainerRegistration::OpenAppContainerKey(a1, (struct Common::RegistryKey *)&hKey);
  if ( StringValue >= 0 )
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a2, a3, a4);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v10);
  return (unsigned int)StringValue;
}

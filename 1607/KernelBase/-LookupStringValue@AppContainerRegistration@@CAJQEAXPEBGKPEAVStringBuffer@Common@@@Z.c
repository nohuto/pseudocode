/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001F50C
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180002A60 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppContainerLookupMoniker @ 0x18001F470 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800209D8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        void *const a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct Common::StringBuffer *a4)
{
  int v7; // eax
  unsigned int StringValue; // ebx
  unsigned int *v10; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  v12 = 0;
  v14 = 0;
  hKey = 0LL;
  v7 = AppContainerRegistration::OpenAppContainerKey(a1, (struct Common::RegistryKey *)&hKey);
  StringValue = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF6,
      (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7);
  else
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a2, a3, a4, v10);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v12);
  return StringValue;
}

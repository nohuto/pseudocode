/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x1800793C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        struct Common::RegistryKey *a1,
        const unsigned __int16 *a2,
        void *a3,
        HKEY *a4)
{
  int SubKey; // eax
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY v10; // rbx
  HKEY v11; // rcx
  struct _SECURITY_ATTRIBUTES *v13; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int16 *SecurityInformation; // [rsp+68h] [rbp+10h] BYREF

  SecurityInformation = a2;
  hKey = 0LL;
  SubKey = Common::RegistryKey::CreateSubKey(
             a1,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
             983103LL,
             (__int64)a4,
             v13,
             (struct Common::AutoHandleHKEY *)&hKey);
  v8 = SubKey;
  if ( SubKey >= 0 )
  {
    v8 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
           a3,
           0LL,
           0LL,
           0,
           (unsigned int *)&SecurityInformation,
           &pSecurityDescriptor);
    if ( v8 < 0 )
      goto LABEL_12;
    v9 = RegSetKeySecurity(hKey, (SECURITY_INFORMATION)SecurityInformation, pSecurityDescriptor);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    Common::GlobalHeap::Free(pSecurityDescriptor);
    if ( v8 < 0 )
    {
LABEL_12:
      RegDeleteTreeW(
        *(HKEY *)a1,
        L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    }
    else
    {
      v10 = hKey;
      hKey = 0LL;
      v11 = *a4;
      if ( *a4 != v10 )
      {
        if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v11);
        *a4 = v10;
      }
      v8 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10F,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey);
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}

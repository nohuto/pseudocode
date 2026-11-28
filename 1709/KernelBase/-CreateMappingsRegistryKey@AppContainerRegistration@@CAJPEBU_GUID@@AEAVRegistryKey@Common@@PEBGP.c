/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D68A4
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z @ 0x180001B20 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800091C8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        const struct _GUID *a1,
        struct Common::RegistryKey *this,
        const unsigned __int16 *a3,
        void *a4,
        struct Common::RegistryKey *a5)
{
  int v8; // ebx
  int v9; // eax
  LSTATUS v10; // eax
  HKEY v11; // rbx
  struct Common::RegistryKey *v12; // rdi
  HKEY v13; // rcx
  struct _SECURITY_ATTRIBUTES *v15; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+40h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const unsigned __int16 *SecurityInformation; // [rsp+80h] [rbp+18h] BYREF

  SecurityInformation = a3;
  hKey = 0LL;
  v8 = Common::RegistryKey::CreateSubKey(
         this,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
         983103LL,
         (__int64)a4,
         v15,
         &hKey);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg_NoOriginate(
      retaddr,
      (void *)0x10D,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8,
      (int)"Key %ws",
      (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    goto LABEL_17;
  }
  pSecurityDescriptor = 0LL;
  v9 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
         a1,
         a4,
         0LL,
         0LL,
         0,
         (unsigned int *)&SecurityInformation,
         &pSecurityDescriptor);
  v8 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v9);
  if ( v8 >= 0 )
  {
    v10 = RegSetKeySecurity(hKey, (SECURITY_INFORMATION)SecurityInformation, pSecurityDescriptor);
    v8 = v10;
    if ( v10 > 0 )
      v8 = (unsigned __int16)v10 | 0x80070000;
    if ( v8 >= 0 )
    {
      v11 = hKey;
      v12 = a5;
      hKey = 0LL;
      v13 = *(HKEY *)a5;
      if ( *(HKEY *)a5 != v11 )
      {
        if ( (unsigned __int64)v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v13);
        *(_QWORD *)v12 = v11;
      }
      v8 = 0;
      goto LABEL_16;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8);
  }
  RegDeleteTreeW(
    *(HKEY *)this,
    L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
LABEL_16:
  Common::GlobalHeap::Free(pSecurityDescriptor);
LABEL_17:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}

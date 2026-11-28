/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338
 * Callers:
 *     AppContainerRegisterSid @ 0x1800030A0 (AppContainerRegisterSid.c)
 * Callees:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180003110 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180003724 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000375C (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180003810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180003C1C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x180003C54 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x180003CF0 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180032B6C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800354F0 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180036888 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003780C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     RegDeleteTreeW @ 0x180054840 (RegDeleteTreeW.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        PSID Sid,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  PSECURITY_DESCRIPTOR v6; // rbx
  HKEY v7; // rdi
  int EffectiveToken; // esi
  int AppContainerSidFromToken; // eax
  const WCHAR *v10; // r13
  unsigned int v11; // r9d
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  void *v17; // rdx
  LSTATUS v19; // eax
  LSTATUS v20; // eax
  HKEY phkResult; // [rsp+50h] [rbp-39h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-31h] BYREF
  HKEY v23; // [rsp+60h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-21h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-19h] BYREF
  int v26; // [rsp+78h] [rbp-11h] BYREF
  __int64 v27; // [rsp+80h] [rbp-9h]
  int v28; // [rsp+88h] [rbp-1h]
  int v29; // [rsp+90h] [rbp+7h] BYREF
  LPCWSTR lpSubKey; // [rsp+98h] [rbp+Fh]
  int v31; // [rsp+A0h] [rbp+17h]
  SECURITY_INFORMATION SecurityInformation; // [rsp+F0h] [rbp+67h] BYREF
  int v33; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !Sid || !a2 || !a3 || !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) || !*(_DWORD *)a2 || !*(_DWORD *)a3 )
    return 2147942487LL;
  v6 = 0LL;
  TokenHandle = 0LL;
  pSecurityDescriptor = 0LL;
  hKey = 0LL;
  v7 = 0LL;
  phkResult = 0LL;
  v23 = 0LL;
  lpSubKey = 0LL;
  v29 = 0;
  v31 = 0;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  if ( EffectiveToken >= 0 )
  {
    EffectiveToken = AppContainerRegistration::IsAppContainerToken(TokenHandle, &v33);
    if ( EffectiveToken >= 0 )
    {
      if ( !v33 )
      {
LABEL_14:
        EffectiveToken = AppContainerRegistration::OpenMappingsRegistryKey(v6, &hKey);
        if ( EffectiveToken >= 0 )
        {
          EffectiveToken = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v29);
          if ( EffectiveToken >= 0 )
          {
            v10 = lpSubKey;
            if ( Common::RegistryKey::OpenSubKey(
                   (Common::RegistryKey *)&hKey,
                   lpSubKey,
                   0x2001Fu,
                   (struct Common::AutoHandleHKEY *)&phkResult) >= 0 )
            {
              EffectiveToken = Common::RegistryKey::SetStringValue(
                                 (Common::RegistryKey *)&phkResult,
                                 L"DisplayName",
                                 a3,
                                 v11);
              if ( EffectiveToken >= 0 )
                EffectiveToken = -2147024713;
            }
            else
            {
              EffectiveToken = Common::SidHelper::GetCurrentUserSid((void **)&v23);
              if ( EffectiveToken < 0 )
              {
                v7 = v23;
              }
              else
              {
                if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  RegCloseKey(phkResult);
                phkResult = 0LL;
                v12 = RegCreateKeyExW(hKey, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
                EffectiveToken = v12;
                if ( v12 > 0 )
                  EffectiveToken = (unsigned __int16)v12 | 0x80070000;
                v7 = v23;
                if ( EffectiveToken >= 0 )
                {
                  EffectiveToken = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                     v23,
                                     v6,
                                     Sid,
                                     0x20019u,
                                     &SecurityInformation,
                                     &pSecurityDescriptor);
                  if ( EffectiveToken < 0 )
                    goto LABEL_53;
                  v13 = RegSetKeySecurity(phkResult, SecurityInformation, pSecurityDescriptor);
                  EffectiveToken = v13;
                  if ( v13 > 0 )
                    EffectiveToken = (unsigned __int16)v13 | 0x80070000;
                  Common::GlobalHeap::Free(pSecurityDescriptor);
                  if ( EffectiveToken < 0 )
                    goto LABEL_53;
                  EffectiveToken = Common::RegistryKey::SetStringValue(
                                     (Common::RegistryKey *)&phkResult,
                                     L"DisplayName",
                                     a3,
                                     v14);
                  if ( EffectiveToken < 0 )
                    goto LABEL_53;
                  EffectiveToken = Common::RegistryKey::SetStringValue(
                                     (Common::RegistryKey *)&phkResult,
                                     L"Moniker",
                                     a2,
                                     v15);
                  if ( EffectiveToken < 0 )
                    goto LABEL_53;
                  if ( v33 )
                  {
                    v27 = 0LL;
                    v26 = 0;
                    v28 = 0;
                    EffectiveToken = AppContainerRegistration::LookupStringValue(
                                       v6,
                                       L"Moniker",
                                       0x7Fu,
                                       (struct Common::StringBuffer *)&v26);
                    if ( EffectiveToken >= 0 )
                      EffectiveToken = Common::RegistryKey::SetStringValue(
                                         (Common::RegistryKey *)&phkResult,
                                         L"ParentMoniker",
                                         (const struct Common::COMMON_STRING *)&v26,
                                         v16);
                    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
                  }
                  else
                  {
                    v23 = 0LL;
                    v19 = RegCreateKeyExW(phkResult, L"Children", 0, 0LL, 0, 0xF003Fu, 0LL, &v23, 0LL);
                    EffectiveToken = v19;
                    if ( v19 > 0 )
                      EffectiveToken = (unsigned __int16)v19 | 0x80070000;
                    if ( EffectiveToken >= 0 )
                    {
                      EffectiveToken = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                         v7,
                                         v6,
                                         Sid,
                                         0xF003Fu,
                                         &SecurityInformation,
                                         &pSecurityDescriptor);
                      if ( EffectiveToken >= 0 )
                      {
                        v20 = RegSetKeySecurity(v23, SecurityInformation, pSecurityDescriptor);
                        EffectiveToken = v20;
                        if ( v20 > 0 )
                          EffectiveToken = (unsigned __int16)v20 | 0x80070000;
                        Common::GlobalHeap::Free(pSecurityDescriptor);
                      }
                    }
                    if ( (unsigned __int64)v23 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      RegCloseKey(v23);
                  }
                  if ( EffectiveToken < 0 )
LABEL_53:
                    RegDeleteTreeW(hKey, v10);
                  else
                    EffectiveToken = 0;
                }
              }
            }
          }
        }
        goto LABEL_35;
      }
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                   TokenHandle,
                                   &pSecurityDescriptor);
      v6 = pSecurityDescriptor;
      EffectiveToken = AppContainerSidFromToken;
      if ( AppContainerSidFromToken >= 0 )
      {
        EffectiveToken = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                           Sid,
                           pSecurityDescriptor,
                           (int *)&SecurityInformation);
        if ( EffectiveToken >= 0 )
        {
          if ( SecurityInformation )
            goto LABEL_14;
          EffectiveToken = -2147024809;
        }
      }
    }
  }
LABEL_35:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(phkResult);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::GlobalHeap::Free(v6);
  Common::CloseHandleHelper((Common *)TokenHandle, v17);
  return (unsigned int)EffectiveToken;
}

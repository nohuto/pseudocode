/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC
 * Callers:
 *     AppContainerRegisterSid @ 0x180001DF0 (AppContainerRegisterSid.c)
 * Callees:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180001E74 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x1800024A8 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002594 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800030F0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x180003128 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800031C8 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000FC18 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001F50C (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180022E64 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180061980 (RegDeleteTreeW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  PSECURITY_DESCRIPTOR v6; // rbx
  HKEY v7; // rdi
  int EffectiveToken; // eax
  signed int v9; // esi
  const WCHAR *v10; // r13
  unsigned int v11; // r9d
  int CurrentUserSid; // eax
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  void *v19; // rdx
  int AppContainerSidFromToken; // eax
  unsigned int v22; // r9d
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int dwOptions; // [rsp+20h] [rbp-69h]
  HKEY phkResult; // [rsp+50h] [rbp-39h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-31h] BYREF
  HKEY v29; // [rsp+60h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-21h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-19h] BYREF
  int v32; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h]
  int v34; // [rsp+88h] [rbp-1h]
  int v35; // [rsp+90h] [rbp+7h] BYREF
  LPCWSTR lpSubKey; // [rsp+98h] [rbp+Fh]
  int v37; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  SECURITY_INFORMATION SecurityInformation; // [rsp+F0h] [rbp+67h] BYREF
  int v40; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !a1 || !a2 || !a3 || !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) || !*(_DWORD *)a2 || !*(_DWORD *)a3 )
    return 2147942487LL;
  v6 = 0LL;
  TokenHandle = 0LL;
  pSecurityDescriptor = 0LL;
  hKey = 0LL;
  v7 = 0LL;
  phkResult = 0LL;
  v29 = 0LL;
  lpSubKey = 0LL;
  v35 = 0;
  v37 = 0;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  v9 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v23 = 505LL;
LABEL_58:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken,
      dwOptions);
    goto LABEL_38;
  }
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(TokenHandle, &v40);
  v9 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v23 = 506LL;
    goto LABEL_58;
  }
  if ( !v40 )
    goto LABEL_11;
  AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(TokenHandle, &pSecurityDescriptor);
  v9 = AppContainerSidFromToken;
  if ( AppContainerSidFromToken < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x200,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken,
      dwOptions);
    v6 = pSecurityDescriptor;
    goto LABEL_38;
  }
  v6 = pSecurityDescriptor;
  EffectiveToken = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                     a1,
                     pSecurityDescriptor,
                     (int *)&SecurityInformation);
  v9 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v23 = 513LL;
    goto LABEL_58;
  }
  if ( !SecurityInformation )
  {
    v9 = -2147024809;
    goto LABEL_38;
  }
LABEL_11:
  EffectiveToken = AppContainerRegistration::OpenMappingsRegistryKey(v6, &hKey);
  v9 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v23 = 521LL;
    goto LABEL_58;
  }
  EffectiveToken = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v35);
  v9 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v23 = 522LL;
    goto LABEL_58;
  }
  v10 = lpSubKey;
  if ( Common::RegistryKey::OpenSubKey(
         (Common::RegistryKey *)&hKey,
         lpSubKey,
         0x2001Fu,
         (struct Common::AutoHandleHKEY *)&phkResult) >= 0 )
  {
    EffectiveToken = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&phkResult, L"DisplayName", a3, v11);
    v9 = EffectiveToken;
    if ( EffectiveToken >= 0 )
    {
      v9 = -2147024713;
      goto LABEL_38;
    }
    v23 = 527LL;
    goto LABEL_58;
  }
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&v29);
  v9 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v24 = (unsigned int)CurrentUserSid;
    v25 = 532LL;
  }
  else
  {
    if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(phkResult);
    phkResult = 0LL;
    v13 = RegCreateKeyExW(hKey, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
    v9 = v13;
    if ( v13 > 0 )
      v9 = (unsigned __int16)v13 | 0x80070000;
    if ( v9 >= 0 )
    {
      v7 = v29;
      v9 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
             v29,
             v6,
             a1,
             0x20019u,
             &SecurityInformation,
             &pSecurityDescriptor);
      if ( v9 < 0 )
        goto LABEL_63;
      v14 = RegSetKeySecurity(phkResult, SecurityInformation, pSecurityDescriptor);
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
      Common::GlobalHeap::Free(pSecurityDescriptor);
      if ( v9 < 0 )
        goto LABEL_63;
      v9 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&phkResult, L"DisplayName", a3, v15);
      if ( v9 < 0 )
        goto LABEL_63;
      v9 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&phkResult, L"Moniker", a2, v16);
      if ( v9 < 0 )
        goto LABEL_63;
      if ( v40 )
      {
        v33 = 0LL;
        v32 = 0;
        v34 = 0;
        v9 = AppContainerRegistration::LookupStringValue(v6, L"Moniker", 0x7Fu, (struct Common::StringBuffer *)&v32);
        if ( v9 >= 0 )
          v9 = Common::RegistryKey::SetStringValue(
                 (Common::RegistryKey *)&phkResult,
                 L"ParentMoniker",
                 (const struct Common::COMMON_STRING *)&v32,
                 v22);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
      }
      else
      {
        v29 = 0LL;
        v17 = RegCreateKeyExW(phkResult, L"Children", 0, 0LL, 0, 0xF003Fu, 0LL, &v29, 0LL);
        v9 = v17;
        if ( v17 > 0 )
          v9 = (unsigned __int16)v17 | 0x80070000;
        if ( v9 >= 0 )
        {
          v9 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                 v7,
                 v6,
                 a1,
                 0xF003Fu,
                 &SecurityInformation,
                 &pSecurityDescriptor);
          if ( v9 >= 0 )
          {
            v18 = RegSetKeySecurity(v29, SecurityInformation, pSecurityDescriptor);
            v9 = v18;
            if ( v18 > 0 )
              v9 = (unsigned __int16)v18 | 0x80070000;
            Common::GlobalHeap::Free(pSecurityDescriptor);
          }
        }
        if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v29);
      }
      if ( v9 < 0 )
LABEL_63:
        RegDeleteTreeW(hKey, v10);
      else
        v9 = 0;
      goto LABEL_38;
    }
    v24 = (unsigned int)v9;
    v25 = 533LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v24,
    dwOptions);
  v7 = v29;
LABEL_38:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v35);
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(phkResult);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::GlobalHeap::Free(v6);
  Common::CloseHandleHelper((Common *)TokenHandle, v19);
  return (unsigned int)v9;
}

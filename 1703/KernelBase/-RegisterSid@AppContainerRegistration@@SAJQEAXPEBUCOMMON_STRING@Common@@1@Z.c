/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC
 * Callers:
 *     AppContainerRegisterSid @ 0x180078970 (AppContainerRegisterSid.c)
 * Callees:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180015638 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18001D55C (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180022290 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800789F0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x180078A24 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x1800793C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800CFE40 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800CFF48 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  signed int EffectiveToken; // eax
  int v7; // r14d
  PSECURITY_DESCRIPTOR v8; // rbx
  int IsAppContainerToken; // eax
  int AppContainerSidFromToken; // eax
  int v11; // eax
  int v12; // eax
  int CurrentUserSid; // eax
  __int64 v14; // r9
  int v15; // eax
  PSECURITY_DESCRIPTOR v16; // rdi
  LSTATUS v17; // eax
  __int64 v18; // r9
  int SubKey; // eax
  DWORD LastError; // r14d
  int v21; // eax
  LSTATUS v22; // eax
  char v23; // r15
  LSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  struct _SECURITY_ATTRIBUTES *v36; // [rsp+20h] [rbp-49h]
  struct _SECURITY_ATTRIBUTES *v37; // [rsp+20h] [rbp-49h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-21h] BYREF
  HKEY v40; // [rsp+50h] [rbp-19h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-11h] BYREF
  HKEY v42; // [rsp+60h] [rbp-9h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h] BYREF
  __int64 v44; // [rsp+70h] [rbp+7h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+Fh]
  int v46; // [rsp+80h] [rbp+17h]
  __int64 v47; // [rsp+88h] [rbp+1Fh] BYREF
  PVOID v48; // [rsp+90h] [rbp+27h]
  int v49; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v51; // [rsp+D0h] [rbp+67h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    v35 = 518LL;
    goto LABEL_95;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v35 = 519LL;
    goto LABEL_95;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v35 = 520LL;
LABEL_95:
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      (int)v36);
    return (unsigned int)v7;
  }
  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v7 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v8 = 0LL;
    pSecurityDescriptor = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v51);
    v7 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v26 = 527LL;
      goto LABEL_60;
    }
    if ( v51 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &pSecurityDescriptor);
      v7 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v27 = 530LL;
        goto LABEL_62;
      }
      if ( v51 )
      {
LABEL_58:
        v8 = pSecurityDescriptor;
        IsAppContainerToken = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                                a1,
                                pSecurityDescriptor,
                                (int *)&SecurityInformation);
        v7 = IsAppContainerToken;
        if ( IsAppContainerToken >= 0 )
        {
          if ( SecurityInformation )
          {
LABEL_14:
            v40 = 0LL;
            v11 = AppContainerRegistration::OpenMappingsRegistryKey(v8, &v40);
            v7 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x223,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v11);
LABEL_45:
              if ( (unsigned __int64)v40 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v40);
              goto LABEL_47;
            }
            v46 = 0;
            v44 = 0LL;
            lpSubKey = 0LL;
            v12 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v44);
            v7 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x225,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v12);
LABEL_43:
              if ( lpSubKey )
                Common::GlobalHeap::Free((PVOID)lpSubKey);
              goto LABEL_45;
            }
            hKey = 0LL;
            if ( (int)Common::RegistryKey::OpenSubKey(&v40, lpSubKey, 131103LL, &hKey) >= 0 )
            {
              v25 = Common::RegistryKey::SetStringValue(&hKey, L"DisplayName", a3);
              v7 = v25;
              if ( v25 < 0 )
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x22B,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v25);
              else
                v7 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x22D,
                       (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7);
LABEL_41:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_43;
            }
            P = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
            v7 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              v28 = 561LL;
            }
            else
            {
              CurrentUserSid = Common::RegistryKey::CreateSubKey(
                                 (Common::RegistryKey *)&v40,
                                 lpSubKey,
                                 983103LL,
                                 v14,
                                 v36,
                                 (struct Common::AutoHandleHKEY *)&hKey);
              v7 = CurrentUserSid;
              if ( CurrentUserSid >= 0 )
              {
                pSecurityDescriptor = 0LL;
                v15 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        P,
                        v8,
                        a1,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor);
                v16 = pSecurityDescriptor;
                v7 = v15;
                if ( v15 < 0 )
                {
                  v29 = 577LL;
                }
                else
                {
                  v17 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v7 = v17;
                  if ( v17 > 0 )
                    v7 = (unsigned __int16)v17 | 0x80070000;
                  if ( v7 < 0 )
                  {
                    v30 = (unsigned int)v7;
                    v29 = 579LL;
LABEL_76:
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)v29,
                      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v30);
                    goto LABEL_89;
                  }
                  v15 = Common::RegistryKey::SetStringValue(&hKey, L"DisplayName", a3);
                  v7 = v15;
                  if ( v15 < 0 )
                  {
                    v29 = 581LL;
                  }
                  else
                  {
                    v15 = Common::RegistryKey::SetStringValue(&hKey, L"Moniker", a2);
                    v7 = v15;
                    if ( v15 >= 0 )
                    {
                      if ( !v51 )
                      {
                        v42 = 0LL;
                        SubKey = Common::RegistryKey::CreateSubKey(
                                   (Common::RegistryKey *)&hKey,
                                   L"Children",
                                   983103LL,
                                   v18,
                                   v37,
                                   (struct Common::AutoHandleHKEY *)&v42);
                        v7 = SubKey;
                        if ( SubKey < 0 )
                        {
                          v31 = (unsigned int)SubKey;
                          v32 = 592LL;
                        }
                        else
                        {
                          if ( v16 )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v16);
                            SetLastError_0(LastError);
                          }
                          pSecurityDescriptor = 0LL;
                          v21 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  P,
                                  v8,
                                  a1,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor);
                          v7 = v21;
                          if ( v21 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x258,
                              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v21);
                            v16 = pSecurityDescriptor;
                            goto LABEL_81;
                          }
                          v16 = pSecurityDescriptor;
                          v22 = RegSetKeySecurity(v42, SecurityInformation, pSecurityDescriptor);
                          v7 = v22;
                          if ( v22 > 0 )
                            v7 = (unsigned __int16)v22 | 0x80070000;
                          if ( v7 >= 0 )
                          {
                            if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                              RegCloseKey(v42);
LABEL_35:
                            v23 = 0;
                            v7 = 0;
LABEL_36:
                            if ( v16 )
                              Common::GlobalHeap::Free(v16);
                            if ( v23 )
                              RegDeleteTreeW(v40, lpSubKey);
                            goto LABEL_40;
                          }
                          v31 = (unsigned int)v7;
                          v32 = 602LL;
                        }
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          (void *)v32,
                          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)v31);
LABEL_81:
                        if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v42);
                        goto LABEL_89;
                      }
                      v49 = 0;
                      v47 = 0LL;
                      v48 = 0LL;
                      v33 = AppContainerRegistration::LookupStringValue(
                              v8,
                              L"Moniker",
                              0x7Fu,
                              (struct Common::StringBuffer *)&v47);
                      v7 = v33;
                      if ( v33 >= 0 )
                      {
                        v33 = Common::RegistryKey::SetStringValue(
                                &hKey,
                                L"ParentMoniker",
                                (const struct Common::COMMON_STRING *)&v47);
                        v7 = v33;
                        if ( v33 >= 0 )
                        {
                          if ( v48 )
                            Common::GlobalHeap::Free(v48);
                          goto LABEL_35;
                        }
                        v34 = 613LL;
                      }
                      else
                      {
                        v34 = 611LL;
                      }
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)v34,
                        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                        (const char *)(unsigned int)v33);
                      if ( v48 )
                        Common::GlobalHeap::Free(v48);
LABEL_89:
                      v23 = 1;
                      goto LABEL_36;
                    }
                    v29 = 583LL;
                  }
                }
                v30 = (unsigned int)v15;
                goto LABEL_76;
              }
              v28 = 562LL;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v28,
              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)CurrentUserSid);
LABEL_40:
            Common::GlobalHeap::Free(P);
            goto LABEL_41;
          }
          v7 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21F,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)0x80070057LL,
            (int)v36);
LABEL_47:
          Common::GlobalHeap::Free(v8);
          goto LABEL_48;
        }
        v26 = 542LL;
LABEL_60:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v26,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)IsAppContainerToken);
        goto LABEL_47;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 hObject,
                                 &v51,
                                 (struct _SID **)&pSecurityDescriptor);
    v7 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v51 )
      {
        v8 = pSecurityDescriptor;
        goto LABEL_14;
      }
      goto LABEL_58;
    }
    v27 = 535LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v27,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken);
    v8 = pSecurityDescriptor;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x20B,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken);
LABEL_48:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v7;
}

/*
 * XREFs of _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18001BB38 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z @ 0x180001B20 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800091C8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x18001CA28 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18001CAA0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18001CBE0 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18004DB84 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D6A2C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D6C2C (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall lambda_c96abd92b605b748e9d321ce51cd0c07_::operator()(void ***a1)
{
  int EffectiveToken; // eax
  int v3; // r14d
  PSECURITY_DESCRIPTOR v4; // rbx
  int IsAppContainerToken; // eax
  int AppContainerSidFromToken; // eax
  const GUID *v7; // rcx
  int v8; // eax
  PSID *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // eax
  int CurrentUserSid; // eax
  __int64 v16; // r9
  int v17; // eax
  const struct _GUID *v18; // rcx
  char v19; // r12
  void *v20; // r9
  int v21; // eax
  PSECURITY_DESCRIPTOR v22; // rdi
  LSTATUS v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // r9d
  __int64 v26; // r9
  DWORD LastError; // r14d
  const struct _GUID *v28; // rcx
  void *v29; // r9
  int v30; // eax
  LSTATUS v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  void **v36; // rcx
  int v37; // eax
  unsigned int v38; // r9d
  __int64 v39; // rdx
  unsigned int cData; // [rsp+20h] [rbp-79h]
  struct _SECURITY_ATTRIBUTES *cDataa; // [rsp+20h] [rbp-79h]
  struct _SECURITY_ATTRIBUTES *cDatab; // [rsp+20h] [rbp-79h]
  int cDatac; // [rsp+20h] [rbp-79h]
  int cDatad; // [rsp+20h] [rbp-79h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+40h] [rbp-59h] BYREF
  int v46; // [rsp+48h] [rbp-51h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+4Ch] [rbp-4Dh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-49h] BYREF
  HKEY v49; // [rsp+58h] [rbp-41h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-39h] BYREF
  HKEY v51; // [rsp+68h] [rbp-31h] BYREF
  PVOID P; // [rsp+70h] [rbp-29h] BYREF
  __int64 v53; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR pwsz; // [rsp+80h] [rbp-19h]
  int v55; // [rsp+88h] [rbp-11h]
  int pData[2]; // [rsp+90h] [rbp-9h] BYREF
  PVOID v57; // [rsp+98h] [rbp-1h]
  int v58; // [rsp+A0h] [rbp+7h]
  _BYTE v59[16]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken >= 0 )
  {
    v4 = 0LL;
    pSecurityDescriptor = 0LL;
    IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v46);
    v3 = IsAppContainerToken;
    if ( IsAppContainerToken < 0 )
    {
      v32 = 516LL;
      goto LABEL_57;
    }
    if ( v46 )
    {
      AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &pSecurityDescriptor);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken < 0 )
      {
        v33 = 520LL;
        goto LABEL_59;
      }
      if ( v46 )
      {
LABEL_55:
        v4 = pSecurityDescriptor;
        IsAppContainerToken = AppContainerRegistration::VerifyChildParentAppContainerRelationship(
                                **a1,
                                pSecurityDescriptor,
                                (int *)&SecurityInformation);
        v3 = IsAppContainerToken;
        if ( IsAppContainerToken >= 0 )
        {
          if ( SecurityInformation )
          {
LABEL_7:
            v7 = (const GUID *)(a1[3] + 1);
            v49 = 0LL;
            v8 = AppContainerRegistration::OpenMappingsRegistryKey(v7, v4, (struct Common::RegistryKey *)&v49);
            v3 = v8;
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x219,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v8,
                cData);
LABEL_18:
              if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v49);
              goto LABEL_20;
            }
            v9 = *a1;
            v55 = 0;
            v53 = 0LL;
            pwsz = 0LL;
            v10 = Common::SidHelper::ConvertSidToString(*v9, (struct Common::StringBuffer *)&v53);
            v3 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x21C,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v10,
                cData);
LABEL_16:
              if ( pwsz )
                Common::GlobalHeap::Free((PVOID)pwsz);
              goto LABEL_18;
            }
            if ( dword_180230420 > 5u )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, pwsz);
              TlgWrite(
                (TraceLoggingHProvider)&dword_180230420,
                &unk_180200AFF,
                (LPCGUID)(a1[3] + 1),
                0LL,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            hKey = 0LL;
            v11 = Common::RegistryKey::OpenSubKey(
                    (Common::RegistryKey *)&v49,
                    pwsz,
                    0x2001Fu,
                    (struct Common::AutoHandleHKEY *)&hKey);
            if ( v11 >= 0 )
            {
              v13 = Common::RegistryKey::SetStringValue(
                      (Common::RegistryKey *)&hKey,
                      L"DisplayName",
                      (const struct Common::COMMON_STRING *)*a1[2],
                      v12);
              v3 = v13;
              if ( v13 < 0 )
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x225,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v13,
                  cData);
              else
                v3 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x227,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       (const char *)0xB7,
                       cData);
LABEL_14:
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              goto LABEL_16;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x222,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v11,
              cData);
            P = 0LL;
            CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
            v3 = CurrentUserSid;
            if ( CurrentUserSid < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x22B,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)CurrentUserSid,
                (int)cDataa);
            }
            else
            {
              v17 = Common::RegistryKey::CreateSubKey((Common::RegistryKey *)&v49, pwsz, 983103LL, v16, cDataa, &hKey);
              v3 = v17;
              if ( v17 >= 0 )
              {
                v18 = (const struct _GUID *)(a1[3] + 1);
                v19 = 1;
                v20 = **a1;
                pSecurityDescriptor = 0LL;
                v21 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                        v18,
                        P,
                        v4,
                        v20,
                        0x20019u,
                        &SecurityInformation,
                        &pSecurityDescriptor);
                v22 = pSecurityDescriptor;
                v3 = v21;
                if ( v21 < 0 )
                {
                  v34 = 573LL;
                }
                else
                {
                  v23 = RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
                  v3 = v23;
                  if ( v23 > 0 )
                    v3 = (unsigned __int16)v23 | 0x80070000;
                  if ( v3 < 0 )
                  {
                    v35 = (unsigned int)v3;
                    v34 = 575LL;
LABEL_71:
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)v34,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)v35,
                      (int)cDatab);
                    goto LABEL_45;
                  }
                  v21 = Common::RegistryKey::SetStringValue(
                          (Common::RegistryKey *)&hKey,
                          L"DisplayName",
                          (const struct Common::COMMON_STRING *)*a1[2],
                          v24);
                  v3 = v21;
                  if ( v21 < 0 )
                  {
                    v34 = 577LL;
                  }
                  else
                  {
                    v21 = Common::RegistryKey::SetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"Moniker",
                            (const struct Common::COMMON_STRING *)*a1[1],
                            v25);
                    v3 = v21;
                    if ( v21 >= 0 )
                    {
                      if ( !v46 )
                      {
                        if ( dword_180230420 > 5u )
                        {
                          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, L"Children");
                          TlgWrite(
                            (TraceLoggingHProvider)&dword_180230420,
                            &unk_1802009B5,
                            (LPCGUID)(a1[3] + 1),
                            0LL,
                            3u,
                            (EVENT_DATA_DESCRIPTOR *)pData);
                        }
                        v51 = 0LL;
                        v3 = Common::RegistryKey::CreateSubKey(
                               (Common::RegistryKey *)&hKey,
                               L"Children",
                               983103LL,
                               v26,
                               cDatab,
                               &v51);
                        if ( v3 < 0 )
                        {
                          wil::details::in1diag3::Return_HrMsg_NoOriginate(
                            retaddr,
                            (void *)0x250,
                            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                            (const char *)(unsigned int)v3,
                            (int)"Key %ws",
                            (const char *)L"Children");
                        }
                        else
                        {
                          if ( v22 )
                          {
                            LastError = GetLastError();
                            Common::GlobalHeap::Free(v22);
                            SetLastError_0(LastError);
                          }
                          v28 = (const struct _GUID *)(a1[3] + 1);
                          v29 = **a1;
                          pSecurityDescriptor = 0LL;
                          v30 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
                                  v28,
                                  P,
                                  v4,
                                  v29,
                                  0xF003Fu,
                                  &SecurityInformation,
                                  &pSecurityDescriptor);
                          v3 = v30;
                          if ( v30 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x259,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v30,
                              cDatac);
                            v22 = pSecurityDescriptor;
                          }
                          else
                          {
                            v22 = pSecurityDescriptor;
                            v31 = RegSetKeySecurity(v51, SecurityInformation, pSecurityDescriptor);
                            v3 = v31;
                            if ( v31 > 0 )
                              v3 = (unsigned __int16)v31 | 0x80070000;
                            if ( v3 >= 0 )
                            {
                              if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                                RegCloseKey(v51);
LABEL_44:
                              v19 = 0;
                              v3 = 0;
LABEL_45:
                              if ( v22 )
                                Common::GlobalHeap::Free(v22);
                              if ( v19 )
                                RegDeleteTreeW(v49, pwsz);
                              goto LABEL_49;
                            }
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0x25B,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v3,
                              cDatac);
                          }
                        }
                        if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v51);
                        goto LABEL_45;
                      }
                      v36 = a1[3];
                      v58 = 0;
                      *(_QWORD *)pData = 0LL;
                      v57 = 0LL;
                      v37 = AppContainerRegistration::LookupStringValue(
                              (const struct _GUID *)(v36 + 1),
                              v4,
                              L"Moniker",
                              0x7Fu,
                              (struct Common::StringBuffer *)pData);
                      v3 = v37;
                      if ( v37 >= 0 )
                      {
                        v37 = Common::RegistryKey::SetStringValue(
                                (Common::RegistryKey *)&hKey,
                                L"ParentMoniker",
                                (const struct Common::COMMON_STRING *)pData,
                                v38);
                        v3 = v37;
                        if ( v37 >= 0 )
                        {
                          if ( v57 )
                            Common::GlobalHeap::Free(v57);
                          goto LABEL_44;
                        }
                        v39 = 615LL;
                      }
                      else
                      {
                        v39 = 613LL;
                      }
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)v39,
                        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                        (const char *)(unsigned int)v37,
                        cDatad);
                      if ( v57 )
                        Common::GlobalHeap::Free(v57);
                      goto LABEL_45;
                    }
                    v34 = 579LL;
                  }
                }
                v35 = (unsigned int)v21;
                goto LABEL_71;
              }
              wil::details::in1diag3::Return_HrMsg_NoOriginate(
                retaddr,
                (void *)0x22D,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v17,
                (int)"Sid %ws",
                (const char *)pwsz);
            }
LABEL_49:
            Common::GlobalHeap::Free(P);
            goto LABEL_14;
          }
          v3 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x215,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)0x80070057LL,
            cData);
LABEL_20:
          Common::GlobalHeap::Free(v4);
          goto LABEL_21;
        }
        v32 = 532LL;
LABEL_57:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v32,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)IsAppContainerToken,
          cData);
        goto LABEL_20;
      }
    }
    AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                 hObject,
                                 &v46,
                                 (struct _SID **)&pSecurityDescriptor);
    v3 = AppContainerSidFromToken;
    if ( AppContainerSidFromToken >= 0 )
    {
      if ( !v46 )
      {
        v4 = pSecurityDescriptor;
        goto LABEL_7;
      }
      goto LABEL_55;
    }
    v33 = 525LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v33,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)AppContainerSidFromToken,
      cData);
    v4 = pSecurityDescriptor;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x200,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken,
    cData);
LABEL_21:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v3;
}

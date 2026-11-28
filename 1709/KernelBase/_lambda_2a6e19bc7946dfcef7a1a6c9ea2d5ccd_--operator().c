/*
 * XREFs of _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800069A8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18001C04C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x18001CA28 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18001CAA0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18001CBE0 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D6A2C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800D6C2C (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator()(__int64 a1)
{
  int EffectiveToken; // eax
  unsigned int v3; // esi
  int AppContainerSidFromToken; // eax
  PVOID v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  HKEY v8; // rdi
  void **v9; // rcx
  void *v10; // rcx
  int v11; // eax
  char *v12; // r14
  LSTATUS v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  HANDLE hObject; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-10h]
  int v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v24; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v15 = 638LL;
  }
  else
  {
    EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v24);
    v3 = EffectiveToken;
    if ( EffectiveToken >= 0 )
    {
      P = 0LL;
      if ( v24 )
      {
        AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &P);
        v3 = AppContainerSidFromToken;
        if ( AppContainerSidFromToken < 0 )
        {
          v16 = 646LL;
          goto LABEL_30;
        }
        if ( v24 )
        {
LABEL_27:
          v5 = P;
          v17 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(**(PSID **)a1, P, (int *)&hKey);
          v3 = v17;
          if ( v17 >= 0 )
          {
            if ( (_DWORD)hKey )
              goto LABEL_7;
            v3 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x293,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)0x80070057LL,
              v18);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x292,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v17,
              v18);
          }
LABEL_17:
          Common::GlobalHeap::Free(v5);
          goto LABEL_18;
        }
      }
      AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                   hObject,
                                   &v24,
                                   (struct _SID **)&P);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken >= 0 )
      {
        if ( !v24 )
        {
          v5 = P;
LABEL_7:
          v6 = *(_QWORD *)(a1 + 8);
          hKey = 0LL;
          v7 = AppContainerRegistration::OpenMappingsRegistryKey(
                 (LPCGUID)(v6 + 8),
                 v5,
                 (struct Common::RegistryKey *)&hKey);
          v8 = hKey;
          v3 = v7;
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x297,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v7,
              v18);
          }
          else
          {
            v9 = *(void ***)a1;
            v22 = 0;
            v20 = 0LL;
            v10 = *v9;
            lpSubKey = 0LL;
            v11 = Common::SidHelper::ConvertSidToString(v10, (struct Common::StringBuffer *)&v20);
            v12 = (char *)lpSubKey;
            v3 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x29A,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v11,
                v18);
            }
            else
            {
              v13 = RegDeleteTreeW(v8, lpSubKey);
              v3 = v13;
              if ( v13 > 0 )
                v3 = (unsigned __int16)v13 | 0x80070000;
              if ( (v3 & 0x80000000) != 0 )
                wil::details::in1diag3::Return_HrMsg_NoOriginate(
                  retaddr,
                  (void *)0x29C,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)v3,
                  (int)"Sid %ws",
                  v12);
              else
                v3 = 0;
            }
            if ( v12 )
              Common::GlobalHeap::Free(v12);
          }
          if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v8);
          goto LABEL_17;
        }
        goto LABEL_27;
      }
      v16 = 651LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken,
        v18);
      v5 = P;
      goto LABEL_17;
    }
    v15 = 641LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken,
    v18);
LABEL_18:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}

/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8
 * Callers:
 *     AppContainerUnregisterSid @ 0x18007F910 (AppContainerUnregisterSid.c)
 * Callees:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180015638 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800789F0 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x180078A24 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800CFE40 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800CFF48 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(PSID Sid)
{
  signed int EffectiveToken; // eax
  unsigned int v3; // esi
  int AppContainerSidFromToken; // eax
  PVOID v5; // rbx
  int v6; // eax
  HKEY v7; // rdi
  int v8; // eax
  WCHAR *v9; // r14
  LSTATUS v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+28h] [rbp-18h]
  int v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v21; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp+48h] BYREF

  if ( !Sid )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x271,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v17);
    return v3;
  }
  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  v3 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    v14 = 628LL;
  }
  else
  {
    EffectiveToken = AppContainerRegistration::IsAppContainerToken(hObject, &v21);
    v3 = EffectiveToken;
    if ( EffectiveToken >= 0 )
    {
      P = 0LL;
      if ( v21 )
      {
        AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(hObject, &P);
        v3 = AppContainerSidFromToken;
        if ( AppContainerSidFromToken < 0 )
        {
          v15 = 635LL;
          goto LABEL_34;
        }
        if ( v21 )
        {
LABEL_31:
          v5 = P;
          v16 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(Sid, P, (int *)&hKey);
          v3 = v16;
          if ( v16 >= 0 )
          {
            if ( (_DWORD)hKey )
            {
LABEL_8:
              hKey = 0LL;
              v6 = AppContainerRegistration::OpenMappingsRegistryKey(v5, &hKey);
              v7 = hKey;
              v3 = v6;
              if ( v6 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x28D,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v6);
LABEL_16:
                if ( (unsigned __int64)v7 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  RegCloseKey(v7);
                goto LABEL_18;
              }
              v19 = 0;
              v17 = 0LL;
              lpSubKey = 0LL;
              v8 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v17);
              v9 = (WCHAR *)lpSubKey;
              v3 = v8;
              if ( v8 < 0 )
              {
                v12 = (unsigned int)v8;
                v13 = 656LL;
              }
              else
              {
                v10 = RegDeleteTreeW(v7, lpSubKey);
                v3 = v10;
                if ( v10 > 0 )
                  v3 = (unsigned __int16)v10 | 0x80070000;
                if ( (v3 & 0x80000000) == 0 )
                {
                  v3 = 0;
                  goto LABEL_14;
                }
                v12 = v3;
                v13 = 657LL;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v13,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)v12);
LABEL_14:
              if ( v9 )
                Common::GlobalHeap::Free(v9);
              goto LABEL_16;
            }
            v3 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x289,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)0x80070057LL,
              v17);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x288,
              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v16);
          }
LABEL_18:
          Common::GlobalHeap::Free(v5);
          goto LABEL_19;
        }
      }
      AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                                   hObject,
                                   &v21,
                                   (struct _SID **)&P);
      v3 = AppContainerSidFromToken;
      if ( AppContainerSidFromToken >= 0 )
      {
        if ( !v21 )
        {
          v5 = P;
          goto LABEL_8;
        }
        goto LABEL_31;
      }
      v15 = 640LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken);
      v5 = P;
      goto LABEL_18;
    }
    v14 = 631LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)EffectiveToken);
LABEL_19:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v3;
}

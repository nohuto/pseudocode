/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180021F40
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180022290 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180022238 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(PSID Sid, HKEY *a2)
{
  PVOID v4; // rdi
  PVOID v5; // r15
  int CurrentUserSid; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  HKEY v10; // rbx
  HKEY v11; // rcx
  NTSTATUS AppContainerParent; // ebx
  int v14; // eax
  int inserted; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 (__fastcall **v18)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+20h] [rbp-60h] BYREF
  unsigned int *v19; // [rsp+28h] [rbp-58h]
  unsigned int *v20; // [rsp+30h] [rbp-50h]
  unsigned int v21[2]; // [rsp+38h] [rbp-48h] BYREF
  PVOID v22; // [rsp+40h] [rbp-40h]
  int v23; // [rsp+48h] [rbp-38h]
  unsigned int v24[2]; // [rsp+50h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+60h] [rbp-20h]
  unsigned int v27[2]; // [rsp+68h] [rbp-18h] BYREF
  PVOID v28; // [rsp+70h] [rbp-10h]
  int v29; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PSID AppContainerSidParent; // [rsp+B8h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Sida; // [rsp+C8h] [rbp+48h] BYREF

  if ( !a2 )
    return 2147942487LL;
  hKey = 0LL;
  Sida = 0LL;
  v29 = 0;
  v4 = 0LL;
  v23 = 0;
  v5 = 0LL;
  v26 = 0;
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v28 = 0LL;
  *(_QWORD *)v24 = 0LL;
  P = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sida);
  v7 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v16 = 205LL;
  }
  else
  {
    v8 = Common::SidHelper::ConvertSidToString(Sida, (struct Common::StringBuffer *)v24);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v8,
        (int)v18);
      v5 = P;
      goto LABEL_18;
    }
    v5 = P;
    v19 = v27;
    v18 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v20 = v27;
    CurrentUserSid = Common::StringBuilder::InsertChars(&v18, v27[0], (const unsigned __int16 *)P, v24[0]);
    v7 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v16 = 209LL;
    }
    else
    {
      CurrentUserSid = Common::StringBuilder::AppendChar(&v18, 92);
      v7 = CurrentUserSid;
      if ( CurrentUserSid < 0 )
      {
        v16 = 210LL;
      }
      else
      {
        CurrentUserSid = Common::StringBuilder::InsertChars(
                           &v18,
                           *v19,
                           L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                           0x5Fu);
        v7 = CurrentUserSid;
        if ( CurrentUserSid < 0 )
        {
          v16 = 211LL;
        }
        else
        {
          CurrentUserSid = Common::StringBuilder::AppendChar(&v18, 92);
          v7 = CurrentUserSid;
          if ( CurrentUserSid < 0 )
          {
            v16 = 212LL;
          }
          else
          {
            CurrentUserSid = AppContainerRegistration::IsChildAppContainerSid(Sid, (int *)&AppContainerSidParent);
            v7 = CurrentUserSid;
            if ( CurrentUserSid >= 0 )
            {
              if ( !(_DWORD)AppContainerSidParent )
              {
LABEL_10:
                v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v21);
                v7 = v9;
                if ( v9 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xE4,
                    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)(unsigned int)v9,
                    (int)v18);
                  v4 = v22;
                  goto LABEL_18;
                }
                v4 = v22;
                CurrentUserSid = Common::StringBuilder::InsertChars(&v18, *v19, (const unsigned __int16 *)v22, v21[0]);
                v7 = CurrentUserSid;
                if ( CurrentUserSid < 0 )
                {
                  v16 = 229LL;
                }
                else
                {
                  CurrentUserSid = Common::RegistryKey::Open(&hKey, HKEY_USERS, *((PCWSTR *)v19 + 1));
                  v7 = CurrentUserSid;
                  if ( CurrentUserSid >= 0 )
                  {
                    v10 = hKey;
                    hKey = 0LL;
                    v11 = *a2;
                    if ( *a2 != v10 )
                    {
                      if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                        RegCloseKey(v11);
                      *a2 = v10;
                    }
                    v7 = 0;
                    goto LABEL_18;
                  }
                  v16 = 231LL;
                }
                goto LABEL_36;
              }
              AppContainerSidParent = 0LL;
              AppContainerParent = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
              if ( AppContainerParent < 0 )
              {
                v7 = AppContainerParent | 0x10000000;
              }
              else
              {
                v14 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)v21);
                v7 = v14;
                if ( v14 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xDD,
                    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)(unsigned int)v14,
                    (int)v18);
                  v4 = v22;
                }
                else
                {
                  v4 = v22;
                  inserted = Common::StringBuilder::InsertChars(&v18, *v19, (const unsigned __int16 *)v22, v21[0]);
                  v7 = inserted;
                  if ( inserted < 0 )
                  {
                    v17 = 222LL;
                  }
                  else
                  {
                    inserted = Common::StringBuilder::AppendChar(&v18, 92);
                    v7 = inserted;
                    if ( inserted < 0 )
                    {
                      v17 = 223LL;
                    }
                    else
                    {
                      inserted = Common::StringBuilder::InsertChars(&v18, *v19, L"Children", 8u);
                      v7 = inserted;
                      if ( inserted < 0 )
                      {
                        v17 = 224LL;
                      }
                      else
                      {
                        inserted = Common::StringBuilder::AppendChar(&v18, 92);
                        v7 = inserted;
                        if ( inserted >= 0 )
                        {
                          if ( AppContainerSidParent )
                            RtlFreeSid(AppContainerSidParent);
                          goto LABEL_10;
                        }
                        v17 = 225LL;
                      }
                    }
                  }
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)v17,
                    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)(unsigned int)inserted,
                    (int)v18);
                }
              }
              if ( AppContainerSidParent )
                RtlFreeSid(AppContainerSidParent);
              goto LABEL_18;
            }
            v16 = 214LL;
          }
        }
      }
    }
  }
LABEL_36:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid,
    (int)v18);
LABEL_18:
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  if ( v28 )
    Common::GlobalHeap::Free(v28);
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  Common::GlobalHeap::Free(Sida);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}

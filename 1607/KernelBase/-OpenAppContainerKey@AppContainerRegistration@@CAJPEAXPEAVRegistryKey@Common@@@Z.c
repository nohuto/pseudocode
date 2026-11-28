/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800209D8
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001F50C (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x18001F5B8 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180022480 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180022E64 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(void *a1, HKEY *a2)
{
  int CurrentUserSid; // eax
  unsigned int v5; // ebx
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // dx
  HKEY v8; // rbx
  HKEY v9; // rcx
  NTSTATUS AppContainerParent; // ebx
  int appended; // eax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // dx
  __int64 v15; // rdx
  __int64 v16; // rdx
  void **v17; // [rsp+20h] [rbp-60h] BYREF
  PCWSTR *v18; // [rsp+28h] [rbp-58h]
  int *v19; // [rsp+30h] [rbp-50h]
  int v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  int v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+60h] [rbp-20h]
  int v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PSID AppContainerSidParent; // [rsp+B8h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+C8h] [rbp+48h] BYREF

  if ( !a2 )
    return 2147942487LL;
  hKey = 0LL;
  P = 0LL;
  v21 = 0LL;
  v20 = 0;
  v22 = 0;
  v27 = 0LL;
  v26 = 0;
  v28 = 0;
  v24 = 0LL;
  v23 = 0;
  v25 = 0;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 200LL;
    goto LABEL_30;
  }
  CurrentUserSid = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v23);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 201LL;
    goto LABEL_30;
  }
  v18 = (PCWSTR *)&v26;
  v17 = &Common::StringBufferBuilder::`vftable';
  v19 = &v26;
  CurrentUserSid = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v17,
                     (const struct Common::COMMON_STRING *)&v23);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 204LL;
    goto LABEL_30;
  }
  CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, v6);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 205LL;
    goto LABEL_30;
  }
  CurrentUserSid = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v17,
                     (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 206LL;
    goto LABEL_30;
  }
  CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, v7);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 207LL;
    goto LABEL_30;
  }
  CurrentUserSid = AppContainerRegistration::IsChildAppContainerSid(a1, (int *)&AppContainerSidParent);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 209LL;
    goto LABEL_30;
  }
  if ( (_DWORD)AppContainerSidParent )
  {
    AppContainerSidParent = 0LL;
    AppContainerParent = RtlGetAppContainerParent(a1, &AppContainerSidParent);
    if ( AppContainerParent < 0 )
    {
      v5 = AppContainerParent | 0x10000000;
    }
    else
    {
      appended = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)&v20);
      v5 = appended;
      if ( appended < 0 )
      {
        v16 = 216LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v17,
                     (const struct Common::COMMON_STRING *)&v20);
        v5 = appended;
        if ( appended < 0 )
        {
          v16 = 217LL;
        }
        else
        {
          appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, v13);
          v5 = appended;
          if ( appended < 0 )
          {
            v16 = 218LL;
          }
          else
          {
            appended = Common::StringBuilder::AppendString(
                         (Common::StringBuilder *)&v17,
                         (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
            v5 = appended;
            if ( appended < 0 )
            {
              v16 = 219LL;
            }
            else
            {
              appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, v14);
              v5 = appended;
              if ( appended >= 0 )
              {
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
                goto LABEL_10;
              }
              v16 = 220LL;
            }
          }
        }
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)appended);
    }
    if ( AppContainerSidParent )
      RtlFreeSid(AppContainerSidParent);
    goto LABEL_18;
  }
LABEL_10:
  CurrentUserSid = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v20);
  v5 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v15 = 223LL;
  }
  else
  {
    CurrentUserSid = Common::StringBuilder::AppendString(
                       (Common::StringBuilder *)&v17,
                       (const struct Common::COMMON_STRING *)&v20);
    v5 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v15 = 224LL;
    }
    else
    {
      CurrentUserSid = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, v18[1], 0x20019u);
      v5 = CurrentUserSid;
      if ( CurrentUserSid >= 0 )
      {
        v8 = hKey;
        v9 = *a2;
        hKey = 0LL;
        if ( v9 != v8 )
        {
          if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v9);
          *a2 = v8;
        }
        v5 = 0;
        goto LABEL_18;
      }
      v15 = 226LL;
    }
  }
LABEL_30:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (__int64)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_18:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v20);
  Common::GlobalHeap::Free(P);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v5;
}

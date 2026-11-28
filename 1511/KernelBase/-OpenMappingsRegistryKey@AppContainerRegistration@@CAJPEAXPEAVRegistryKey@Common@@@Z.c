/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180003110
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000375C (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800233AC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180036888 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180037264 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180037430 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180037540 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003780C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800BD480 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(PSID Sid, HKEY *a2)
{
  int CurrentUserSid; // edi
  unsigned __int16 v5; // dx
  const unsigned __int16 *v6; // rdx
  HKEY v7; // rdi
  HKEY v8; // rcx
  unsigned __int16 v10; // dx
  int v11; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR SourceString; // [rsp+28h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-40h]
  _QWORD v14[3]; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+60h] [rbp-10h]
  HKEY hKey; // [rsp+98h] [rbp+28h] BYREF
  HKEY v19; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SourceString = 0LL;
  v11 = 0;
  v13 = 0;
  P = 0LL;
  v19 = 0LL;
  hKey = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  if ( CurrentUserSid >= 0 )
  {
    CurrentUserSid = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v11);
    if ( CurrentUserSid >= 0 )
    {
      CurrentUserSid = Common::RegistryKey::Open((Common::RegistryKey *)&v19, HKEY_USERS, SourceString, 0x20019u);
      if ( CurrentUserSid >= 0 )
      {
        Common::StringBuffer::Clear((Common::StringBuffer *)&v11);
        v14[0] = &Common::StringBufferBuilder::`vftable';
        v14[1] = &v11;
        v14[2] = &v11;
        CurrentUserSid = Common::StringBuilder::AppendString(
                           (Common::StringBuilder *)v14,
                           (const struct Common::COMMON_STRING *)L"_");
        if ( CurrentUserSid >= 0 )
        {
          if ( !Sid )
          {
            CurrentUserSid = Common::RegistryKey::OpenSubKey(
                               (Common::RegistryKey *)&v19,
                               SourceString,
                               0xF003Fu,
                               (struct Common::AutoHandleHKEY *)&hKey);
            if ( CurrentUserSid == -2147024894 )
              CurrentUserSid = AppContainerRegistration::CreateMappingsRegistryKey(
                                 (struct Common::RegistryKey *)&v19,
                                 v6,
                                 P,
                                 (struct Common::RegistryKey *)&hKey);
            goto LABEL_9;
          }
          CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)v14, v5);
          if ( CurrentUserSid >= 0 )
          {
            v16 = 0LL;
            v15 = 0;
            v17 = 0;
            CurrentUserSid = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v15);
            if ( CurrentUserSid >= 0 )
            {
              CurrentUserSid = Common::StringBuilder::AppendString(
                                 (Common::StringBuilder *)v14,
                                 (const struct Common::COMMON_STRING *)&v15);
              if ( CurrentUserSid >= 0 )
              {
                CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)v14, v10);
                if ( CurrentUserSid >= 0 )
                {
                  CurrentUserSid = Common::StringBuilder::AppendString(
                                     (Common::StringBuilder *)v14,
                                     (const struct Common::COMMON_STRING *)L"\b");
                  if ( CurrentUserSid >= 0 )
                  {
                    CurrentUserSid = Common::RegistryKey::OpenSubKey(
                                       (Common::RegistryKey *)&v19,
                                       SourceString,
                                       0xF003Fu,
                                       (struct Common::AutoHandleHKEY *)&hKey);
                    if ( CurrentUserSid >= 0 )
                    {
                      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v15);
LABEL_9:
                      if ( CurrentUserSid >= 0 )
                      {
                        v7 = hKey;
                        hKey = 0LL;
                        v8 = *a2;
                        if ( *a2 != v7 )
                        {
                          if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                            RegCloseKey(v8);
                          *a2 = v7;
                        }
                        CurrentUserSid = 0;
                      }
                      goto LABEL_15;
                    }
                  }
                }
              }
            }
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v15);
          }
        }
      }
    }
  }
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v19);
  Common::GlobalHeap::Free(P);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
  return (unsigned int)CurrentUserSid;
}

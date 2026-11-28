/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180001E74
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180001CE8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180002990 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180022480 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180022E64 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800BDAA8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(void *a1, HKEY *a2)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v6; // eax
  int v7; // eax
  int appended; // eax
  unsigned __int16 v9; // dx
  const unsigned __int16 *v10; // rdx
  HKEY v11; // rdi
  HKEY v12; // rcx
  int v14; // eax
  int v15; // eax
  unsigned __int16 v16; // dx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR SourceString; // [rsp+28h] [rbp-48h]
  int v22; // [rsp+30h] [rbp-40h]
  _QWORD v23[3]; // [rsp+38h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h]
  int v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY hKey; // [rsp+98h] [rbp+28h] BYREF
  HKEY v29; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SourceString = 0LL;
  v20 = 0;
  v22 = 0;
  P = 0LL;
  v29 = 0LL;
  hKey = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v17 = (unsigned int)CurrentUserSid;
    v18 = 149LL;
LABEL_40:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v17,
      v20);
    goto LABEL_15;
  }
  v6 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v20);
  MappingsRegistryKey = v6;
  if ( v6 < 0 )
  {
    v17 = (unsigned int)v6;
    v18 = 150LL;
    goto LABEL_40;
  }
  v7 = Common::RegistryKey::Open((Common::RegistryKey *)&v29, HKEY_USERS, SourceString, 0x20019u);
  MappingsRegistryKey = v7;
  if ( v7 < 0 )
  {
    v17 = (unsigned int)v7;
    v18 = 151LL;
    goto LABEL_40;
  }
  Common::StringBuffer::Clear((Common::StringBuffer *)&v20);
  v23[0] = &Common::StringBufferBuilder::`vftable';
  v23[1] = &v20;
  v23[2] = &v20;
  appended = Common::StringBuilder::AppendString(
               (Common::StringBuilder *)v23,
               (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
  MappingsRegistryKey = appended;
  if ( appended < 0 )
  {
    v17 = (unsigned int)appended;
    v18 = 155LL;
    goto LABEL_40;
  }
  if ( !a1 )
  {
    MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                            (Common::RegistryKey *)&v29,
                            SourceString,
                            0xF003Fu,
                            (struct Common::AutoHandleHKEY *)&hKey);
    if ( MappingsRegistryKey == -2147024894 )
      MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                              (struct Common::RegistryKey *)&v29,
                              v10,
                              P,
                              (struct Common::RegistryKey *)&hKey);
    goto LABEL_9;
  }
  v14 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v23, v9);
  MappingsRegistryKey = v14;
  if ( v14 < 0 )
  {
    v17 = (unsigned int)v14;
    v18 = 159LL;
    goto LABEL_40;
  }
  v25 = 0LL;
  v24 = 0;
  v26 = 0;
  v15 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v24);
  MappingsRegistryKey = v15;
  if ( v15 < 0 )
  {
    v19 = 161LL;
  }
  else
  {
    v15 = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, (const struct Common::COMMON_STRING *)&v24);
    MappingsRegistryKey = v15;
    if ( v15 < 0 )
    {
      v19 = 162LL;
    }
    else
    {
      v15 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v23, v16);
      MappingsRegistryKey = v15;
      if ( v15 < 0 )
      {
        v19 = 163LL;
      }
      else
      {
        v15 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)v23,
                (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
        MappingsRegistryKey = v15;
        if ( v15 < 0 )
        {
          v19 = 164LL;
        }
        else
        {
          v15 = Common::RegistryKey::OpenSubKey(
                  (Common::RegistryKey *)&v29,
                  SourceString,
                  0xF003Fu,
                  (struct Common::AutoHandleHKEY *)&hKey);
          MappingsRegistryKey = v15;
          if ( v15 >= 0 )
          {
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v24);
LABEL_9:
            if ( MappingsRegistryKey >= 0 )
            {
              v11 = hKey;
              hKey = 0LL;
              v12 = *a2;
              if ( *a2 != v11 )
              {
                if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  RegCloseKey(v12);
                *a2 = v11;
              }
              MappingsRegistryKey = 0;
              goto LABEL_15;
            }
            v17 = (unsigned int)MappingsRegistryKey;
            v18 = 176LL;
            goto LABEL_40;
          }
          v19 = 165LL;
        }
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v15,
    v20);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v24);
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v29);
  Common::GlobalHeap::Free(P);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v20);
  return (unsigned int)MappingsRegistryKey;
}

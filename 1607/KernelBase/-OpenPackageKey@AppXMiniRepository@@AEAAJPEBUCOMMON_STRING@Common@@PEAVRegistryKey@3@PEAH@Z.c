/*
 * XREFs of ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180021B24
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x180022218 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800222C4 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BD044 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800BD4B8 (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180002990 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180022480 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800225D0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::OpenPackageKey(HKEY *this, const unsigned __int16 **a2, HKEY *a3, int *a4)
{
  int v4; // r14d
  int appended; // eax
  unsigned __int16 v9; // dx
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  HKEY v14; // rbx
  HKEY v15; // rcx
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  unsigned __int16 v19; // dx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  void **v23; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR *v24; // [rsp+28h] [rbp-48h]
  int *v25; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  int v28; // [rsp+48h] [rbp-28h]
  int v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h]
  int v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF

  v30 = 0LL;
  v29 = 0;
  v4 = 0;
  v31 = 0;
  hKey = 0LL;
  v24 = (PCWSTR *)&v29;
  v23 = &Common::StringBufferBuilder::`vftable';
  v25 = &v29;
  if ( (unsigned __int64)*this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v13 = Common::RegistryKey::OpenSubKey(this, a2[1], 131097LL, &hKey);
  }
  else
  {
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v23,
                 (const struct Common::COMMON_STRING *)(this + 2));
    v10 = appended;
    if ( appended < 0 )
    {
      v20 = (unsigned int)appended;
      v21 = 1057LL;
      goto LABEL_22;
    }
    v11 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v23, v9);
    v10 = v11;
    if ( v11 < 0 )
    {
      v20 = (unsigned int)v11;
      v21 = 1058LL;
      goto LABEL_22;
    }
    v12 = Common::StringBuilder::AppendString((Common::StringBuilder *)&v23, (const struct Common::COMMON_STRING *)a2);
    v10 = v12;
    if ( v12 < 0 )
    {
      v20 = (unsigned int)v12;
      v21 = 1059LL;
      goto LABEL_22;
    }
    v13 = Common::RegistryKey::Open(&hKey, HKEY_USERS, v24[1]);
  }
  v10 = v13;
  if ( v13 == -2147024894 )
  {
    v27 = 0LL;
    v26 = 0;
    v28 = 0;
    Common::StringBuffer::Clear((Common::StringBuffer *)&v29);
    v18 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v26, v17);
    v10 = v18;
    if ( v18 < 0 )
    {
      v22 = 1074LL;
    }
    else
    {
      v18 = Common::StringBuilder::AppendString(
              (Common::StringBuilder *)&v23,
              (const struct Common::COMMON_STRING *)&v26);
      v10 = v18;
      if ( v18 < 0 )
      {
        v22 = 1075LL;
      }
      else
      {
        v18 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v23, v19);
        v10 = v18;
        if ( v18 < 0 )
        {
          v22 = 1076LL;
        }
        else
        {
          v18 = Common::StringBuilder::AppendString(
                  (Common::StringBuilder *)&v23,
                  (const struct Common::COMMON_STRING *)a2);
          v10 = v18;
          if ( v18 >= 0 )
          {
            v4 = 1;
            v10 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, v24[1]);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
            goto LABEL_7;
          }
          v22 = 1077LL;
        }
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v18);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v26);
    goto LABEL_13;
  }
LABEL_7:
  if ( v10 < 0 )
  {
    v20 = (unsigned int)v10;
    v21 = 1083LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v20);
    goto LABEL_13;
  }
  v14 = hKey;
  hKey = 0LL;
  v15 = *a3;
  if ( *a3 != v14 )
  {
    if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v15);
    *a3 = v14;
  }
  *a4 = v4;
  v10 = 0;
LABEL_13:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
  return (unsigned int)v10;
}

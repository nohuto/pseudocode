/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetOSMaxVersionTested @ 0x18001F3B0 (AppXGetOSMaxVersionTested.c)
 *     AppXGetPackageSid @ 0x180020480 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020570 (AppXGetPackageCapabilities.c)
 *     AppXGetApplicationData @ 0x1800BAAD0 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800BACC0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800BAD90 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800BB120 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180022480 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800225D0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180022E64 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180022EF8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC994 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  int CurrentUserSid; // eax
  int RepositoryKey; // edi
  PSID v7; // rbx
  int v8; // eax
  unsigned __int16 v9; // dx
  int appended; // eax
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // rdx
  struct Common::COMMON_STRING *v15; // rcx
  __int128 v16; // xmm0
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h]
  int v23; // [rsp+30h] [rbp-40h]
  void **v24; // [rsp+38h] [rbp-38h] BYREF
  struct Common::COMMON_STRING *v25; // [rsp+40h] [rbp-30h]
  int *v26; // [rsp+48h] [rbp-28h]
  int v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h]
  int v29; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF
  PSID Sid; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a3 )
    return 2147942487LL;
  hKey = 0LL;
  Sid = 0LL;
  if ( !a1 )
  {
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
    RepositoryKey = CurrentUserSid;
    if ( CurrentUserSid >= 0 )
      goto LABEL_4;
    v18 = 86LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    v7 = Sid;
    goto LABEL_14;
  }
  CurrentUserSid = Common::SidHelper::GetUserSidFromToken(a1, &Sid);
  RepositoryKey = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v18 = 81LL;
    goto LABEL_21;
  }
LABEL_4:
  v7 = Sid;
  v28 = 0LL;
  v27 = 0;
  v29 = 0;
  v22 = 0LL;
  v21 = 0;
  v23 = 0;
  v8 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v21);
  RepositoryKey = v8;
  if ( v8 < 0 )
  {
    v19 = (unsigned int)v8;
    v20 = 93LL;
LABEL_33:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v19);
    goto LABEL_13;
  }
  v25 = (struct Common::COMMON_STRING *)&v21;
  v24 = &Common::StringBufferBuilder::`vftable';
  v26 = &v21;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, v9);
  RepositoryKey = appended;
  if ( appended < 0 )
  {
    v19 = (unsigned int)appended;
    v20 = 95LL;
    goto LABEL_33;
  }
  v12 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v27, v11);
  RepositoryKey = v12;
  if ( v12 < 0 )
  {
    v19 = (unsigned int)v12;
    v20 = 96LL;
    goto LABEL_33;
  }
  v13 = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, (const struct Common::COMMON_STRING *)&v27);
  RepositoryKey = v13;
  if ( v13 < 0 )
  {
    v19 = (unsigned int)v13;
    v20 = 97LL;
    goto LABEL_33;
  }
  if ( a2 )
  {
    RepositoryKey = Common::RegistryKey::Open(&hKey, HKEY_USERS, *((PCWSTR *)v25 + 1));
    if ( RepositoryKey == -2147024894 )
      RepositoryKey = AppXMiniRepository::CreateRepositoryKey(v7, v25, (struct Common::RegistryKey *)&hKey);
    if ( RepositoryKey < 0 )
    {
      v20 = 110LL;
LABEL_32:
      v19 = (unsigned int)RepositoryKey;
      goto LABEL_33;
    }
  }
  Sid = 0LL;
  Common::GlobalHeap::Alloc(0x28uLL, &Sid);
  v14 = Sid;
  if ( Sid )
  {
    v15 = v25;
    *(_QWORD *)Sid = hKey;
    v14[1] = v7;
    v16 = *(_OWORD *)v15;
    *((_DWORD *)v14 + 8) = a2;
    *((_OWORD *)v14 + 1) = v16;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v14 )
  {
    RepositoryKey = -2147024882;
    v20 = 115LL;
    goto LABEL_32;
  }
  hKey = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  RepositoryKey = 0;
  v21 = 0;
  v23 = 0;
  *a3 = (struct AppXMiniRepository *)v14;
LABEL_13:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v21);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v27);
LABEL_14:
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)RepositoryKey;
}

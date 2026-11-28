/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664
 * Callers:
 *     AppXGetDevelopmentMode @ 0x180005B60 (AppXGetDevelopmentMode.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x1800208C0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020A10 (AppXGetPackageCapabilities.c)
 *     AppXGetOSMaxVersionTested @ 0x180078C20 (AppXGetOSMaxVersionTested.c)
 *     AppXGetApplicationData @ 0x1800CCF60 (AppXGetApplicationData.c)
 *     AppXGetOSMinVersion @ 0x1800CD180 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800CD580 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DB38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001E9B8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800CE96C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  int RepositoryKey; // edi
  PSID v7; // rbx
  PVOID v8; // rsi
  int v9; // eax
  int appended; // eax
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  int inserted; // eax
  _QWORD *v14; // rdx
  struct Common::COMMON_STRING *v15; // rcx
  __int128 v16; // xmm0
  void *v17; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-50h] BYREF
  void *v23; // [rsp+28h] [rbp-48h]
  int v24; // [rsp+30h] [rbp-40h]
  __int64 (__fastcall **v25)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+38h] [rbp-38h] BYREF
  struct Common::COMMON_STRING *v26; // [rsp+40h] [rbp-30h]
  __int64 *v27; // [rsp+48h] [rbp-28h]
  unsigned int v28[2]; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+58h] [rbp-18h]
  int v30; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF
  PSID Sid; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a3 )
    return 2147942487LL;
  hKey = 0LL;
  Sid = 0LL;
  if ( a1 )
  {
    UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &Sid);
    RepositoryKey = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
    {
LABEL_4:
      v7 = Sid;
      v8 = 0LL;
      v30 = 0;
      v24 = 0;
      *(_QWORD *)v28 = 0LL;
      P = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v22);
      RepositoryKey = v9;
      if ( v9 < 0 )
      {
        v20 = (unsigned int)v9;
        v21 = 94LL;
      }
      else
      {
        v26 = (struct Common::COMMON_STRING *)&v22;
        v25 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
        v27 = &v22;
        appended = Common::StringBuilder::AppendChar(&v25, 92);
        RepositoryKey = appended;
        if ( appended < 0 )
        {
          v20 = (unsigned int)appended;
          v21 = 96LL;
        }
        else
        {
          v12 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)v28, v11);
          RepositoryKey = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x61,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v12,
              v22);
            v8 = P;
            goto LABEL_35;
          }
          v8 = P;
          inserted = Common::StringBuilder::InsertChars(&v25, *(_DWORD *)v26, (const unsigned __int16 *)P, v28[0]);
          RepositoryKey = inserted;
          if ( inserted >= 0 )
          {
            if ( a2 )
            {
              RepositoryKey = Common::RegistryKey::Open(&hKey, HKEY_USERS, *((PCWSTR *)v26 + 1));
              if ( RepositoryKey == -2147024894 )
                RepositoryKey = AppXMiniRepository::CreateRepositoryKey(v7, v26, (struct Common::RegistryKey *)&hKey);
              if ( RepositoryKey < 0 )
              {
                v20 = (unsigned int)RepositoryKey;
                v21 = 111LL;
                goto LABEL_33;
              }
            }
            Sid = 0LL;
            Common::GlobalHeap::Alloc(0x28uLL, &Sid);
            v14 = Sid;
            if ( Sid )
            {
              v15 = v26;
              *(_QWORD *)Sid = hKey;
              v14[1] = v7;
              v16 = *(_OWORD *)v15;
              *((_DWORD *)v14 + 8) = a2;
              *((_OWORD *)v14 + 1) = v16;
            }
            if ( v14 )
            {
              hKey = 0LL;
              v17 = 0LL;
              LODWORD(v22) = 0;
              v7 = 0LL;
              v24 = 0;
              RepositoryKey = 0;
              v23 = 0LL;
              *a3 = (struct AppXMiniRepository *)v14;
LABEL_13:
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              if ( v8 )
                Common::GlobalHeap::Free(v8);
              goto LABEL_17;
            }
            RepositoryKey = -2147024882;
LABEL_35:
            v17 = v23;
            goto LABEL_13;
          }
          v20 = (unsigned int)inserted;
          v21 = 98LL;
        }
      }
LABEL_33:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)v20,
        v22);
      goto LABEL_35;
    }
    v19 = 82LL;
  }
  else
  {
    UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&Sid);
    RepositoryKey = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
      goto LABEL_4;
    v19 = 87LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)UserSidFromToken,
    v22);
  v7 = Sid;
LABEL_17:
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)RepositoryKey;
}

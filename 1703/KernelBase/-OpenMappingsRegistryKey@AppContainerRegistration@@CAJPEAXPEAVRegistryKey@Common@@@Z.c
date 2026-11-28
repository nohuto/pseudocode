/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001DB88 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(PSID Sid, HKEY *a2)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v6; // eax
  int v7; // eax
  int inserted; // eax
  const unsigned __int16 *v9; // rdx
  HKEY v10; // rdi
  HKEY v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int appended; // eax
  int v16; // eax
  PVOID v17; // rsi
  __int64 v18; // rdx
  unsigned int v19[2]; // [rsp+20h] [rbp-50h] BYREF
  PVOID v20; // [rsp+28h] [rbp-48h]
  int v21; // [rsp+30h] [rbp-40h]
  __int64 (__fastcall **v22)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+38h] [rbp-38h] BYREF
  unsigned int *v23; // [rsp+40h] [rbp-30h]
  unsigned int *v24; // [rsp+48h] [rbp-28h]
  unsigned int v25[2]; // [rsp+50h] [rbp-20h] BYREF
  PVOID v26; // [rsp+58h] [rbp-18h]
  int v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY v29; // [rsp+98h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+A8h] [rbp+38h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v21 = 0;
  P = 0LL;
  hKey = 0LL;
  v29 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v13 = (unsigned int)CurrentUserSid;
    v14 = 154LL;
    goto LABEL_44;
  }
  v6 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)v19);
  MappingsRegistryKey = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 155LL;
    goto LABEL_44;
  }
  v7 = Common::RegistryKey::Open(&hKey, HKEY_USERS, (PCWSTR)v20);
  MappingsRegistryKey = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 156LL;
    goto LABEL_44;
  }
  Common::StringBuffer::Clear((Common::StringBuffer *)v19);
  v22 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
  v23 = v19;
  v24 = v19;
  inserted = Common::StringBuilder::InsertChars(
               &v22,
               v19[0],
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
               0x5Fu);
  MappingsRegistryKey = inserted;
  if ( inserted < 0 )
  {
    v13 = (unsigned int)inserted;
    v14 = 160LL;
    goto LABEL_44;
  }
  if ( Sid )
  {
    appended = Common::StringBuilder::AppendChar(&v22, 92);
    MappingsRegistryKey = appended;
    if ( appended < 0 )
    {
      v13 = (unsigned int)appended;
      v14 = 164LL;
      goto LABEL_44;
    }
    v27 = 0;
    *(_QWORD *)v25 = 0LL;
    v26 = 0LL;
    v16 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v25);
    v17 = v26;
    MappingsRegistryKey = v16;
    if ( v16 >= 0 )
    {
      v16 = Common::StringBuilder::InsertChars(&v22, *v23, (const unsigned __int16 *)v26, v25[0]);
      MappingsRegistryKey = v16;
      if ( v16 >= 0 )
      {
        v16 = Common::StringBuilder::AppendChar(&v22, 92);
        MappingsRegistryKey = v16;
        if ( v16 >= 0 )
        {
          v16 = Common::StringBuilder::InsertChars(&v22, *v23, L"Children", 8u);
          MappingsRegistryKey = v16;
          if ( v16 >= 0 )
          {
            v16 = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)v20, 983103LL, &v29);
            MappingsRegistryKey = v16;
            if ( v16 >= 0 )
            {
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              goto LABEL_9;
            }
            v18 = 170LL;
          }
          else
          {
            v18 = 169LL;
          }
        }
        else
        {
          v18 = 168LL;
        }
      }
      else
      {
        v18 = 167LL;
      }
    }
    else
    {
      v18 = 166LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v16,
      v19[0]);
    if ( v17 )
      Common::GlobalHeap::Free(v17);
    goto LABEL_15;
  }
  MappingsRegistryKey = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)v20, 983103LL, &v29);
  if ( MappingsRegistryKey == -2147024894 )
    MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                            (struct Common::RegistryKey *)&hKey,
                            v9,
                            P,
                            (struct Common::RegistryKey *)&v29);
LABEL_9:
  if ( MappingsRegistryKey >= 0 )
  {
    v10 = v29;
    v29 = 0LL;
    v11 = *a2;
    if ( *a2 != v10 )
    {
      if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v11);
      *a2 = v10;
    }
    MappingsRegistryKey = 0;
    goto LABEL_15;
  }
  v13 = (unsigned int)MappingsRegistryKey;
  v14 = 181LL;
LABEL_44:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v13,
    v19[0]);
LABEL_15:
  if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v29);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::GlobalHeap::Free(P);
  if ( v20 )
    Common::GlobalHeap::Free(v20);
  return (unsigned int)MappingsRegistryKey;
}

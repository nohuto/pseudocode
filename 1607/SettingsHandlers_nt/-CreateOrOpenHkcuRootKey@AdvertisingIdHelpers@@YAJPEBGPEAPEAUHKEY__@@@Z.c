/*
 * XREFs of ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18028479C
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x180284904 (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser @ 0x1802848A0 (AdvertisingIdHelpers--DeleteAdvertisingRegKeyForUser.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x180285054 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        HKEY *a3)
{
  LSTATUS v4; // eax
  HKEY v5; // rdx
  signed int v6; // ebx
  HKEY v7; // rcx
  HKEY v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+64h] [rbp+Ch]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v12 = HIDWORD(this);
  hKey = 0LL;
  v11 = 2;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0LL,
         0,
         0xF013Fu,
         0LL,
         &hKey,
         &v11);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C6,
      (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v6);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    v7 = hKey;
    goto LABEL_9;
  }
  if ( v11 == 1 && (v6 = AdvertisingIdHelpers::SetDaclForRootKey(hKey, v5), v6 < 0) )
    AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser();
  else
    v6 = 0;
  if ( v6 < 0 )
    goto LABEL_8;
  v9 = hKey;
  v7 = 0LL;
  hKey = 0LL;
  *(_QWORD *)a2 = v9;
LABEL_9:
  if ( v7 )
    RegCloseKey(v7);
  return (unsigned int)v6;
}

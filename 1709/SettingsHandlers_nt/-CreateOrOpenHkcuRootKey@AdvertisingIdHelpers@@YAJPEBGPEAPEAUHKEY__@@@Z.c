/*
 * XREFs of ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801E57C4
 * Callers:
 *     ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x1801E591C (-EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser @ 0x1801E58C0 (AdvertisingIdHelpers--DeleteAdvertisingRegKeyForUser.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801E6040 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        HKEY *a3)
{
  LSTATUS v4; // eax
  HKEY v5; // rdx
  const unsigned __int16 *v6; // r8
  signed int v7; // ebx
  HKEY v8; // rcx
  HKEY v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v13 = HIDWORD(this);
  hKey = 0LL;
  v12 = 2;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
         0,
         0LL,
         0,
         0xF013Fu,
         0LL,
         &hKey,
         &v12);
  v7 = v4;
  if ( v4 > 0 )
    v7 = (unsigned __int16)v4 | 0x80070000;
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      765LL,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v7);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      342LL,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    v8 = hKey;
    goto LABEL_9;
  }
  if ( v12 == 1 && (v7 = AdvertisingIdHelpers::SetDaclForRootKey(hKey, v5, v6), v7 < 0) )
    AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser();
  else
    v7 = 0;
  if ( v7 < 0 )
    goto LABEL_8;
  v10 = hKey;
  v8 = 0LL;
  hKey = 0LL;
  *(_QWORD *)a2 = v10;
LABEL_9:
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)v7;
}

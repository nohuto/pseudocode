/*
 * XREFs of sub_180372F94 @ 0x180372F94
 * Callers:
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

void __fastcall sub_180372F94(__int64 a1)
{
  PWSTR ppszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  LPCWSTR lpPathName[3]; // [rsp+38h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v3 = -1LL;
  v4 = -1LL;
  if ( SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath) >= 0 )
  {
    memset(lpPathName, 0, sizeof(lpPathName));
    if ( (int)sub_1800C5F00((wchar_t **)lpPathName, L"%s\\Microsoft\\Windows\\Explorer\\%s", ppszPath, a1) >= 0 )
      CreateDirectoryW(lpPathName[0], 0LL);
    sub_1800C57DC((__int64)lpPathName);
  }
  sub_1800C57DC((__int64)&ppszPath);
}

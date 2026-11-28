/*
 * XREFs of ?ReadStartPageSetting@@YAKPEBGK@Z @ 0x1805808B8
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x180580BF0 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ReadStartPageSetting(const unsigned __int16 *a1)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  unsigned int v2; // ecx
  DWORD v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-14h] BYREF

  v4 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v5,
                        &v4);
  v2 = v5;
  if ( ValueFromHKCUHKLM )
    return 1;
  return v2;
}

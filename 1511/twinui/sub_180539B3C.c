/*
 * XREFs of sub_180539B3C @ 0x180539B3C
 * Callers:
 *     sub_1805399B8 @ 0x1805399B8 (sub_1805399B8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180539B3C(LPCWSTR *a1)
{
  int v2; // ebx
  LPCWSTR v3; // rdi
  LPCWSTR lpPathName; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-28h]
  PWSTR ppszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  *a1 = 0LL;
  ppszPath = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v9 = -1LL;
  v10 = -1LL;
  v2 = SHGetKnownFolderPath(&stru_1806A9880, 0xC000u, 0LL, &ppszPath);
  if ( v2 >= 0 )
  {
    lpPathName = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v2 = sub_1800C5F00((wchar_t **)&lpPathName, L"%s\\Feedback", ppszPath);
    if ( v2 >= 0 )
    {
      v3 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        v2 = 0;
      else
        v2 = sub_1800B1F90();
      if ( (_WORD)v2 == 183 )
        v2 = 0;
      if ( v2 >= 0 )
      {
        lpPathName = 0LL;
        v7 = 0LL;
        v6 = 0LL;
        *a1 = v3;
      }
    }
    sub_1800C57DC((__int64)&lpPathName);
  }
  sub_1800C57DC((__int64)&ppszPath);
  return (unsigned int)v2;
}

/*
 * XREFs of sub_180574700 @ 0x180574700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BCAC @ 0x18004BCAC (sub_18004BCAC.c)
 *     sub_180059D54 @ 0x180059D54 (sub_180059D54.c)
 *     sub_18005AA84 @ 0x18005AA84 (sub_18005AA84.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180574700(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // ebx
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
    goto LABEL_6;
  if ( (int)sub_180059D54(a1, &FileTime1) >= 0 )
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  if ( !*a3 )
  {
LABEL_6:
    if ( (a2 & 2) != 0
      && (int)sub_18004BCAC(
                HKEY_CURRENT_USER,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                *(_QWORD *)(a1 + 72),
                0,
                &FileTime1) >= 0 )
    {
      *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && (int)sub_18005AA84(*(_QWORD *)(a1 + 72), &rclsid) >= 0 )
    {
      unknown_libname_1(&FileTime1);
      if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1) >= 0
        && (int)sub_18004BCAC(
                  HKEY_CURRENT_USER,
                  (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  *(_QWORD *)&FileTime1,
                  0,
                  &FileTime2) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&FileTime2, (const FILETIME *)(a1 + 112)) != 0;
        *a3 = v3;
      }
      sub_1800E4E50((void **)&FileTime1);
    }
  }
  return 0LL;
}

/*
 * XREFs of sub_18055199C @ 0x18055199C
 * Callers:
 *     sub_1805BB7A8 @ 0x1805BB7A8 (sub_1805BB7A8.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     DeleteFileW @ 0x18014BFC2 (DeleteFileW.c)
 *     sub_18055131C @ 0x18055131C (sub_18055131C.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 */

__int64 __fastcall sub_18055199C(unsigned int *a1)
{
  __int64 v2; // rdx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( sub_180551978((__int64)a1) )
  {
    unknown_libname_1(pidl);
    if ( (int)sub_18055131C(a1, v2, (LPITEMIDLIST *)pidl) >= 0 && SHGetPathFromIDListW(pidl[0], pszPath) )
      DeleteFileW(pszPath);
    sub_1800E4E50((void **)pidl);
  }
  return 0LL;
}

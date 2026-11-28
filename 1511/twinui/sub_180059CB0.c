/*
 * XREFs of sub_180059CB0 @ 0x180059CB0
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_180574AE0 @ 0x180574AE0 (sub_180574AE0.c)
 * Callees:
 *     sub_18004BCAC @ 0x18004BCAC (sub_18004BCAC.c)
 *     sub_18005AA84 @ 0x18005AA84 (sub_18005AA84.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180059CB0(__int64 a1)
{
  int v2; // ebx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = sub_18005AA84(*(_QWORD *)(a1 + 72), &rclsid);
  if ( v2 >= 0 )
  {
    unknown_libname_1(&lpsz);
    v2 = StringFromCLSID(&rclsid, &lpsz);
    if ( v2 >= 0 )
      v2 = sub_18004BCAC(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             (__int64)lpsz,
             1,
             (PFILETIME)(a1 + 112));
    sub_1800E4E50(&lpsz);
  }
  return (unsigned int)v2;
}

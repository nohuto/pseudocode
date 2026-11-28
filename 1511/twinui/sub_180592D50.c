/*
 * XREFs of sub_180592D50 @ 0x180592D50
 * Callers:
 *     sub_1805926F0 @ 0x1805926F0 (sub_1805926F0.c)
 *     sub_180592830 @ 0x180592830 (sub_180592830.c)
 *     sub_18059292C @ 0x18059292C (sub_18059292C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 *     sub_1805925C0 @ 0x1805925C0 (sub_1805925C0.c)
 *     sub_180592E4C @ 0x180592E4C (sub_180592E4C.c)
 */

__int64 __fastcall sub_180592D50(__int64 a1, __int64 a2, HKEY *a3)
{
  signed int v4; // edi
  int v5; // eax
  _SECURITY_ATTRIBUTES *lpSecurityAttributes; // rbx
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR SubKey[128]; // [rsp+60h] [rbp-118h] BYREF

  v4 = sub_180592E4C(a1, a2, SubKey);
  if ( v4 >= 0 )
  {
    phkResult[0] = 0LL;
    v5 = sub_1805925C0(phkResult);
    lpSecurityAttributes = (_SECURITY_ATTRIBUTES *)phkResult[0];
    v4 = v5;
    if ( v5 >= 0 )
    {
      v7 = RegOpenCurrentUser(0x2001Fu, phkResult);
      v4 = v7;
      if ( v7 > 0 )
        v4 = (unsigned __int16)v7 | 0x80070000;
      if ( v4 >= 0 )
      {
        Key = RegCreateKeyExW(phkResult[0], SubKey, 0, 0LL, 0, 0x20019u, lpSecurityAttributes, a3, 0LL);
        v4 = Key;
        if ( Key > 0 )
          v4 = (unsigned __int16)Key | 0x80070000;
        RegCloseKey(phkResult[0]);
      }
    }
    sub_18020C420(lpSecurityAttributes);
  }
  return (unsigned int)v4;
}

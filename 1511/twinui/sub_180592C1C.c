/*
 * XREFs of sub_180592C1C @ 0x180592C1C
 * Callers:
 *     sub_180592430 @ 0x180592430 (sub_180592430.c)
 *     sub_180592540 @ 0x180592540 (sub_180592540.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_1805925C0 @ 0x1805925C0 (sub_1805925C0.c)
 *     sub_180592E4C @ 0x180592E4C (sub_180592E4C.c)
 */

__int64 __fastcall sub_180592C1C(__int64 a1, __int64 a2, __int64 a3, HKEY *a4)
{
  int v6; // edi
  int v7; // eax
  _SECURITY_ATTRIBUTES *lpSecurityAttributes; // rbx
  LSTATUS v9; // eax
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR SubKey[128]; // [rsp+60h] [rbp-118h] BYREF

  v6 = sub_180592E4C(a1, a2, SubKey);
  if ( v6 >= 0 )
  {
    v6 = sub_18024DB1C(SubKey, 121LL, (__int64)"\\");
    if ( v6 >= 0 )
      v6 = sub_18024DB1C(SubKey, 121LL, a3);
  }
  if ( v6 >= 0 )
  {
    phkResult[0] = 0LL;
    v7 = sub_1805925C0(phkResult);
    lpSecurityAttributes = (_SECURITY_ATTRIBUTES *)phkResult[0];
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = RegOpenCurrentUser(0x2001Fu, phkResult);
      v6 = v9;
      if ( v9 > 0 )
        v6 = (unsigned __int16)v9 | 0x80070000;
      if ( v6 >= 0 )
      {
        Key = RegCreateKeyExW(phkResult[0], SubKey, 0, 0LL, 0, 0x2001Fu, lpSecurityAttributes, a4, 0LL);
        v6 = Key;
        if ( Key > 0 )
          v6 = (unsigned __int16)Key | 0x80070000;
        RegCloseKey(phkResult[0]);
      }
    }
    sub_18020C420(lpSecurityAttributes);
  }
  return (unsigned int)v6;
}

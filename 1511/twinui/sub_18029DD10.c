/*
 * XREFs of sub_18029DD10 @ 0x18029DD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029DCB0 @ 0x18029DCB0 (sub_18029DCB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029DD10(__int64 a1, __int64 a2, HSTRING a3)
{
  HSTRING_HEADER *v5; // rax
  bool v6; // al
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v5 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B2330);
  v6 = (unsigned int)sub_1800AE9EC(a3, (HSTRING)v5[1].Reserved.Reserved1) == 0;
  v11 = 0LL;
  if ( !v6 )
    return 0LL;
  v7 = sub_18029DCB0(a1 - 40);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 699, (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp", v7);
  return v8;
}

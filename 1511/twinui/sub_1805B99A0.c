/*
 * XREFs of sub_1805B99A0 @ 0x1805B99A0
 * Callers:
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 * Callees:
 *     sub_1805B1074 @ 0x1805B1074 (sub_1805B1074.c)
 */

__int64 __fastcall sub_1805B99A0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 184);
  result = 0LL;
  v4[0] = &v5;
  v5 = 0;
  v4[1] = &v6;
  if ( v2 )
  {
    sub_1805B1074(v2, (__int64)v4);
    return v5;
  }
  return result;
}

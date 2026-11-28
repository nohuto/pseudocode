/*
 * XREFs of sub_1804B7B10 @ 0x1804B7B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 */

__int64 __fastcall sub_1804B7B10(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-238h]
  WCHAR v10[256]; // [rsp+40h] [rbp-218h] BYREF

  LODWORD(v9) = dword_1806D1A30[a2];
  result = sub_1804B828C(a3, a4, a5, 0LL);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v10[v8] );
    return sub_1800B2050(0LL, v7, v10, v8, v9, a6);
  }
  return result;
}

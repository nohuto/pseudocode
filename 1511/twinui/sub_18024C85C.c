/*
 * XREFs of sub_18024C85C @ 0x18024C85C
 * Callers:
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024C64C @ 0x18024C64C (sub_18024C64C.c)
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024C60C @ 0x18024C60C (sub_18024C60C.c)
 */

__int64 __fastcall sub_18024C85C(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a1 = 0LL;
  pszPathIn = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&pszPathIn);
  v2 = -1LL;
  v9 = -1LL;
  v10 = -1LL;
  v3 = sub_18024C60C((PWSTR *)&pszPathIn);
  if ( v3 >= 0 )
  {
    v3 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Local");
    if ( v3 >= 0 )
    {
      do
        ++v2;
      while ( pszPathOut[v2] );
      v3 = sub_1800B2050(v5, v4, pszPathOut, v2, v7, a1);
    }
  }
  sub_1800C57DC((__int64)&pszPathIn);
  return (unsigned int)v3;
}

/*
 * XREFs of sub_18024C754 @ 0x18024C754
 * Callers:
 *     sub_18024AFE4 @ 0x18024AFE4 (sub_18024AFE4.c)
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 *     sub_18024D688 @ 0x18024D688 (sub_18024D688.c)
 *     sub_18024DDE4 @ 0x18024DDE4 (sub_18024DDE4.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024C60C @ 0x18024C60C (sub_18024C60C.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

__int64 __fastcall sub_18024C754(PCWSTR pszMore, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszPathIn = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800C57DC((__int64)&pszPathIn);
  v4 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  v5 = sub_18024C60C((PWSTR *)&pszPathIn);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( v5 >= 0 )
    {
      v5 = sub_18024DB1C(pszPathOut, 260LL, L".dll");
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( pszPathOut[v4] );
        v5 = sub_1800B2050(v7, v6, pszPathOut, v4, v9, a2);
      }
    }
  }
  sub_1800C57DC((__int64)&pszPathIn);
  return (unsigned int)v5;
}

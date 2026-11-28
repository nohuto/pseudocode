/*
 * XREFs of sub_1804BD56C @ 0x1804BD56C
 * Callers:
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804BDA90 @ 0x1804BDA90 (sub_1804BDA90.c)
 *     sub_1804BDC10 @ 0x1804BDC10 (sub_1804BDC10.c)
 *     sub_1804BEE98 @ 0x1804BEE98 (sub_1804BEE98.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1804BD56C(const wchar_t *a1, int a2, void **a3)
{
  void *v3; // rbx
  int v4; // esi
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h]
  void *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]

  v3 = 0LL;
  v4 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  if ( a1 )
    v7 = wcsnlen(a1, (unsigned int)(a2 - 1));
  else
    v7 = 0;
  if ( v7 <= 0 )
    goto LABEL_7;
  sub_1800C57DC((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v4 = sub_1800B2050(v9, v8, (const WCHAR *)a1, v7, v12, &v13);
  if ( v4 >= 0 )
  {
    v3 = v13;
LABEL_7:
    v10 = *a3;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v3;
    CoTaskMemFree(v10);
  }
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v4;
}

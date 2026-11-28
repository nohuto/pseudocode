/*
 * XREFs of sub_18058AA34 @ 0x18058AA34
 * Callers:
 *     sub_1805872A0 @ 0x1805872A0 (sub_1805872A0.c)
 *     sub_180587F24 @ 0x180587F24 (sub_180587F24.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_18058B714 @ 0x18058B714 (sub_18058B714.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058AA34(PCWSTR pszItem, __int64 a2, LARGE_INTEGER *a3)
{
  int v4; // esi
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  void *ppv; // [rsp+80h] [rbp+30h] BYREF

  a3->QuadPart = 0LL;
  if ( a2 )
  {
    sub_1800F83FC(&v8, a2);
    v7 = 19;
    v6 = xmmword_1805F7290;
    v4 = sub_1800F8508(&v8, &v6, a3);
LABEL_7:
    sub_1800F83B0(&v8);
    return (unsigned int)v4;
  }
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_1805F5EB8, &ppv);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(&v8, 0LL);
    v4 = sub_1800F8448(
           (__int64)&v8,
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
           0,
           (__int64)&xmmword_1805F7290,
           1u);
    if ( v4 >= 0 )
    {
      v7 = 19;
      v6 = xmmword_1805F7290;
      v4 = sub_1800F8508(&v8, &v6, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}

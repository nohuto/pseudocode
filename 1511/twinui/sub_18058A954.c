/*
 * XREFs of sub_18058A954 @ 0x18058A954
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_18058963C @ 0x18058963C (sub_18058963C.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058ACC8 @ 0x18058ACC8 (sub_18058ACC8.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 *     sub_18058C020 @ 0x18058C020 (sub_18058C020.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058A954(PCWSTR pszItem, LARGE_INTEGER *a2)
{
  int v3; // esi
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+70h] [rbp+18h] BYREF

  a2->QuadPart = 0LL;
  v3 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_1805F5EB8, (void **)&v8);
  if ( v3 >= 0 )
  {
    sub_1800F83FC(&v7, 0LL);
    v3 = sub_1800F8448((__int64)&v7, v8, 0, (__int64)&xmmword_1805F5DC0, 1u);
    if ( v3 >= 0 )
    {
      v6 = 21;
      v5 = xmmword_1805F5DC0;
      v3 = sub_1800F8508(&v7, &v5, a2);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
    sub_1800F83B0(&v7);
  }
  return (unsigned int)v3;
}

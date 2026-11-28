/*
 * XREFs of sub_1805B9924 @ 0x1805B9924
 * Callers:
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 * Callees:
 *     sub_1805B0F64 @ 0x1805B0F64 (sub_1805B0F64.c)
 *     sub_1805B1184 @ 0x1805B1184 (sub_1805B1184.c)
 */

__int64 __fastcall sub_1805B9924(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v8; // [rsp+28h] [rbp-10h]
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (__int64 *)(a1 + 192);
  v3 = (__int64 *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 192);
  v9 = &v10;
  if ( !v4 || (v7 = v3, v8 = &v9, sub_1805B1184(v4, (__int64)&v7)) )
  {
    v5 = *v3;
    if ( *v3 )
    {
      v7 = v2;
      v8 = &v9;
      sub_1805B0F64(v5, (__int64)&v7);
    }
  }
  return 0LL;
}

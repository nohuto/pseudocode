/*
 * XREFs of sub_1803CE608 @ 0x1803CE608
 * Callers:
 *     sub_1803CE774 @ 0x1803CE774 (sub_1803CE774.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CC878 @ 0x1803CC878 (sub_1803CC878.c)
 *     sub_1803CCCB0 @ 0x1803CCCB0 (sub_1803CCCB0.c)
 */

__int64 __fastcall sub_1803CE608(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // esi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a1;
  *a4 = 0LL;
  sub_1803CC878(&v13);
  v6 = v13;
  if ( v13 )
    v7 = sub_180113DF4(v13 + 8, &v14);
  else
    v7 = -2147024882;
  if ( v7 >= 0 )
  {
    v11 = a2;
    v12 = v6;
    sub_180007414(&v12);
    v10[2] = 0;
    v10[0] = 1;
    v10[1] = 4;
    v7 = sub_1803CCCB0((__int64)v10, a4, v8, &v11);
    if ( !v6 )
      return (unsigned int)v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}

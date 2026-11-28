/*
 * XREFs of sub_180599DBC @ 0x180599DBC
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180017C14 @ 0x180017C14 (sub_180017C14.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180599DBC(_QWORD *a1, __int64 a2, char a3)
{
  int v6; // esi
  __int64 (__fastcall **v7)(_QWORD, void *, _QWORD); // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rdx
  __int64 v12; // [rsp+58h] [rbp-39h]
  __int64 (__fastcall **v13)(_QWORD, void *, _QWORD); // [rsp+68h] [rbp-29h] BYREF
  __int64 (__fastcall **v14)(_QWORD, void *, _QWORD); // [rsp+70h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v17[3]; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v18[3]; // [rsp+B0h] [rbp+1Fh] BYREF

  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  v16[0] = 0LL;
  v16[1] = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  v14 = 0LL;
  sub_180017E10((__int64 *)&v14);
  v6 = sub_180017C14(
         a2,
         (__int64)v18,
         (__int64)v17,
         (__int64)v16,
         (__int64)v16,
         (__int64)v15,
         (__int64)v15,
         0,
         0,
         a3,
         v12,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v13 = v14;
    sub_180007414(&v13);
    v9 = a1[15];
    v6 = 0;
    if ( v9 != a1[17] || (v6 = sub_180005014(a1 + 14, v9 + 1, v8), v6 >= 0) )
    {
      v10 = (__int64 *)(a1[14] + 8 * a1[15]++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != (__int64 *)&v13 )
        {
          *v10 = (__int64)v7;
          v13 = 0LL;
        }
      }
    }
    sub_180017E10((__int64 *)&v13);
  }
  sub_180017E10((__int64 *)&v14);
  return (unsigned int)v6;
}

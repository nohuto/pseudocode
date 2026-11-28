/*
 * XREFs of sub_180562A84 @ 0x180562A84
 * Callers:
 *     sub_1803778C0 @ 0x1803778C0 (sub_1803778C0.c)
 *     sub_18038CB30 @ 0x18038CB30 (sub_18038CB30.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180377298 @ 0x180377298 (sub_180377298.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18054E500 @ 0x18054E500 (sub_18054E500.c)
 *     sub_18055318C @ 0x18055318C (sub_18055318C.c)
 */

__int64 __fastcall sub_180562A84(__int64 a1, __int64 a2, int a3, HBITMAP *a4)
{
  int v7; // ebx
  LPVOID v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0LL;
  v7 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v9);
  if ( v7 >= 0 )
  {
    v13[0] = 0LL;
    v7 = sub_18054E314(v9, a1, 1u, v13);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v11 + 64LL))(
               v11,
               v13[0],
               (unsigned int)a2,
               HIDWORD(a2),
               a3);
        if ( v7 >= 0 )
        {
          v12 = 0LL;
          v7 = sub_180377298(&v11, &v12);
          if ( v7 >= 0 )
          {
            v10 = 0LL;
            v14 = xmmword_18060ED78;
            sub_180008184((__int64 *)&v10);
            v7 = sub_18054E500(v12, &v14, (__int64)v9, (__int64 *)&v10);
            if ( v7 >= 0 )
              v7 = sub_18055318C(v10, a4);
            sub_180008184((__int64 *)&v10);
          }
          sub_180008184(&v12);
        }
      }
      sub_180008184(&v11);
    }
    sub_180008184(v13);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v7;
}

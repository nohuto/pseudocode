/*
 * XREFs of sub_18037E7D0 @ 0x18037E7D0
 * Callers:
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037D5C0 @ 0x18037D5C0 (sub_18037D5C0.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 */

__int64 __fastcall sub_18037E7D0(_QWORD *a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = a1[7];
  sub_180007414(&v10);
  sub_180379600(&v12, &v10);
  if ( a2 )
  {
    v6 = a2;
    do
    {
      v10 = 0LL;
      sub_180008184(&v10);
      if ( (int)sub_18037FFF0(a1[9], *a3, &v10) >= 0 )
      {
        v7 = v10;
        v8 = *a3;
        v11 = 0;
        sub_18037D5C0((__int64)a1, v8, v10, 8, &v11);
        if ( (v11 & 8) != 0 )
        {
          sub_1803799EC(&v12, v7);
        }
        else if ( (int)sub_18037DA94((__int64)a1) >= 0 )
        {
          sub_180380C40(a1[10], *a3, v7, 0LL);
        }
      }
      sub_180008184(&v10);
      ++a3;
      --v6;
    }
    while ( v6 );
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return 0LL;
}

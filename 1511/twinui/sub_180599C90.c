/*
 * XREFs of sub_180599C90 @ 0x180599C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180599968 @ 0x180599968 (sub_180599968.c)
 */

__int64 __fastcall sub_180599C90(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = sub_1800144CC((_QWORD *)(a1 - 8));
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v11 = a2;
    sub_180007414(&v11);
    v6 = sub_180599968((__int64 *)(a1 + 104), &v11, v7, &v13);
    sub_1800CA7D0(&v11);
    sub_180017E10(&v12);
    if ( v6 >= 0 )
    {
      v8 = (__int64 *)(*(_QWORD *)(a1 + 104) + 8 * v13);
      sub_180007414(v8);
      v9 = *v8;
      v6 = 0;
      *a3 = v9;
    }
  }
  return (unsigned int)v6;
}

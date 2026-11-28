/*
 * XREFs of sub_1800142B0 @ 0x1800142B0
 * Callers:
 *     sub_180016668 @ 0x180016668 (sub_180016668.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015240 @ 0x180015240 (sub_180015240.c)
 *     sub_180045CA0 @ 0x180045CA0 (sub_180045CA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800142B0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v3; // rdi
  int v5; // ebx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  LODWORD(v11) = 2;
  v3 = (__int64 *)(a1 + 72);
  *a2 = 0LL;
  v13 = 0LL;
  v5 = sub_180015240(a1 + 72, &v11, a3, &v12);
  sub_180045CA0(&v13);
  if ( v5 >= 0 || (v13 = 0LL, LODWORD(v11) = 7, v7 = sub_180015240(v3, &v11, v6, &v12), sub_180045CA0(&v13), v7 >= 0) )
  {
    v9 = *v3;
    v11 = 0LL;
    v10 = *(_QWORD *)(v9 + 8 * v12);
    sub_180008184(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
    if ( v7 >= 0 )
    {
      sub_180007414(&v11);
      v7 = 0;
      *a2 = v11;
    }
    sub_180008184(&v11);
  }
  else if ( v7 == -2147319765 )
  {
    return 0;
  }
  return (unsigned int)v7;
}

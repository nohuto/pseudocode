/*
 * XREFs of sub_1804D00BC @ 0x1804D00BC
 * Callers:
 *     sub_1804CFED0 @ 0x1804CFED0 (sub_1804CFED0.c)
 *     sub_1804D11B0 @ 0x1804D11B0 (sub_1804D11B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CF7B0 @ 0x1804CF7B0 (sub_1804CF7B0.c)
 *     sub_1804D0DF0 @ 0x1804D0DF0 (sub_1804D0DF0.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804D00BC(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r15
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  char v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  *a3 = 0LL;
  v7 = sub_1804CF7B0(&v13);
  if ( v7 >= 0 )
  {
    v8 = v13;
    if ( *(_QWORD *)(v13 + 48) != a1 )
    {
      v11[0] = a1;
      sub_180007414(v11);
      v11[0] = *(_QWORD *)(v8 + 48);
      *(_QWORD *)(v8 + 48) = a1;
      sub_180008184(v11);
      v8 = v13;
    }
    *(_QWORD *)(v8 + 96) = a2;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(v13 + 48) + 32LL))(
           *(_QWORD *)(v13 + 48),
           v13,
           v13 + 104,
           &v12);
    if ( v7 >= 0 )
    {
      v9 = v13;
      v13 = 0LL;
      if ( v9 )
        v4 = v9 + 8;
      *a3 = v4;
    }
    else
    {
      sub_1804D0DF0(v13 + 8);
    }
  }
  sub_180519F54(&v13);
  return (unsigned int)v7;
}

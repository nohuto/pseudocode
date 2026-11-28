/*
 * XREFs of sub_180307288 @ 0x180307288
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803070B0 @ 0x1803070B0 (sub_1803070B0.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 */

__int64 __fastcall sub_180307288(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 *v7; // rdi
  __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // rax
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+38h] BYREF
  int v15; // [rsp+88h] [rbp+40h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v12 = a1;
  v7 = a7;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  sub_1803070B0(&a5, &v15, &v12, &v13, &v14, &a7, &a6);
  v8 = a5;
  if ( a5 )
  {
    v9 = sub_180318DA4(a5);
    if ( v9 >= 0 )
    {
      v10 = v8;
      v8 = 0LL;
      if ( v10 )
        v10 += 8LL;
      *v7 = v10;
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

/*
 * XREFs of sub_18020DDA0 @ 0x18020DDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180207C20 @ 0x180207C20 (sub_180207C20.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 */

__int64 __fastcall sub_18020DDA0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // rax
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  __int64 v11; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_18020E85C(&v9);
  v11 = a1;
  v4 = 0LL;
  LOBYTE(v8) = 0;
  v9 = 0LL;
  v5 = 0;
  sub_180207C20(&v10, &v11);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v4 = v6;
    v9 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18020E85C(&v10);
  if ( v5 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v8 = 0LL;
    *a2 = v4;
    sub_180008184(&v8);
  }
  sub_18020E85C(&v9);
  return (unsigned int)v5;
}

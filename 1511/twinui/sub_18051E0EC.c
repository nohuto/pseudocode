/*
 * XREFs of sub_18051E0EC @ 0x18051E0EC
 * Callers:
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_18051CAF4 @ 0x18051CAF4 (sub_18051CAF4.c)
 */

__int64 __fastcall sub_18051E0EC(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // ebx
  volatile signed __int32 *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1801EA78C((__int64)v5);
    v6[2] = a1;
    *v6 = off_18069DB10;
    v4 = (__int64)v6;
  }
  v10 = v4;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v4);
    if ( v7 >= 0 )
    {
      if ( a1 )
        v8 = (volatile signed __int32 *)(a1 + 16);
      else
        v8 = 0LL;
      v11 = v8;
      sub_180006B9C(&v11);
      v12 = v8;
      sub_180006B9C(&v12);
      sub_18051CAF4(&v13, &v12);
      if ( v13 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 320LL))(a2, v13);
      else
        v7 = -2147024882;
      sub_180008184(&v13);
      sub_1800B27BC(&v11);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_180008184(&v10);
  return (unsigned int)v7;
}

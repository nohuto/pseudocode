/*
 * XREFs of sub_18010EE98 @ 0x18010EE98
 * Callers:
 *     sub_1800121C0 @ 0x1800121C0 (sub_1800121C0.c)
 *     sub_18010EE20 @ 0x18010EE20 (sub_18010EE20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001255C @ 0x18001255C (sub_18001255C.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010EE98(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rbx
  int v8; // esi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  if ( a3 - 2 <= 1 )
  {
    v13 = 0LL;
    if ( a4 )
    {
      v15 = 0LL;
      v12 = a4;
      sub_180007414(&v12);
      v8 = sub_180013A44(a1 + 12, &v12, v11, &v13);
      sub_180008184(&v12);
      sub_1800CA7D0(&v15);
      v10 = v13;
    }
    else
    {
      v8 = sub_18001255C((__int64)a1, 0LL, &v16);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v10 = v16;
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
    sub_1800CF278(&v14, *(_QWORD *)(a1[12] + 8 * v10));
    v4 = v14;
  }
  v8 = sub_18010ECB0(a1, a2, a3, v4);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}

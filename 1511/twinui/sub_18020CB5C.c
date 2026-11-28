/*
 * XREFs of sub_18020CB5C @ 0x18020CB5C
 * Callers:
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180208B94 @ 0x180208B94 (sub_180208B94.c)
 *     sub_180208D8C @ 0x180208D8C (sub_180208D8C.c)
 *     sub_18020A544 @ 0x18020A544 (sub_18020A544.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18020CB5C(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  int v5; // eax
  void **v7[7]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  *a1 = 0LL;
  v3 = *sub_180208B94(&v9, a2);
  v4 = sub_180208D8C((__int64)v7, (__int64)a1) + 8;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)v3 + 32LL))(
         v3,
         0LL,
         0LL,
         v4,
         1,
         -2LL);
  if ( v5 < 0 )
    sub_180214728(retaddr, 61LL, "shell\\inc\\wil\\shellitemhelpers.h", (unsigned int)v5);
  sub_18020A544(v7);
  sub_180008184(&v9);
  return a1;
}

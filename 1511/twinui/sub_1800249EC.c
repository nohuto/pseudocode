/*
 * XREFs of sub_1800249EC @ 0x1800249EC
 * Callers:
 *     sub_1800241E0 @ 0x1800241E0 (sub_1800241E0.c)
 *     sub_18027F1B0 @ 0x18027F1B0 (sub_18027F1B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E335C @ 0x1801E335C (sub_1801E335C.c)
 */

__int64 __fastcall sub_1800249EC(__int64 a1)
{
  __int64 **v2; // r14
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 432) )
  {
    v2 = (__int64 **)(a1 + 424);
    do
    {
      v5 = **v2;
      v3 = v5;
      sub_180007414(&v5);
      sub_1801E335C(v2, 0LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
      result = sub_180008184(&v5);
    }
    while ( *(_QWORD *)(a1 + 432) );
  }
  return result;
}

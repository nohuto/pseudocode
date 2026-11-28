/*
 * XREFs of sub_18009959C @ 0x18009959C
 * Callers:
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1802758F0 @ 0x1802758F0 (sub_1802758F0.c)
 *     sub_1802759F0 @ 0x1802759F0 (sub_1802759F0.c)
 *     sub_180275AD0 @ 0x180275AD0 (sub_180275AD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009959C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, _QWORD *), _QWORD *a3)
{
  _QWORD *v5; // rbx

  if ( a2 )
    return (**a2)(a2, dword_1805EECC0, a3);
  v5 = (_QWORD *)(a1 + 16);
  sub_180007414((_QWORD *)(a1 + 16));
  *a3 = *v5;
  return 0LL;
}

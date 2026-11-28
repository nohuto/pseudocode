/*
 * XREFs of sub_180376160 @ 0x180376160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180376160(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, __int64 a5, int a6)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                              + 176LL)
                                                                                  + 304LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4,
           a5,
           a6);
}

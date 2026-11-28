/*
 * XREFs of sub_180333904 @ 0x180333904
 * Callers:
 *     sub_1803481BC @ 0x1803481BC (sub_1803481BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180333904(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 208) + 536LL))(
           *(_QWORD *)(a1 + 208),
           *(_QWORD *)(a1 + 248),
           *(unsigned int *)(a1 + 256),
           a2,
           a3);
}

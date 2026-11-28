/*
 * XREFs of sub_180421F60 @ 0x180421F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180421F60(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 48LL))(
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 32),
           a2);
}

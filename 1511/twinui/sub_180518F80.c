/*
 * XREFs of sub_180518F80 @ 0x180518F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180518F80(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL) + 40LL))(
             *(_QWORD *)(a1 + 16) + 80LL,
             *(unsigned int *)(a1 + 24),
             0LL);
  if ( (int)result < 0 )
    return sub_1800E45D0(
             (int)retaddr,
             481,
             (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
             result);
  return result;
}

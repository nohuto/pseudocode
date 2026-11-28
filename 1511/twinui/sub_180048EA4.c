/*
 * XREFs of sub_180048EA4 @ 0x180048EA4
 * Callers:
 *     sub_180016D28 @ 0x180016D28 (sub_180016D28.c)
 *     sub_1800179D0 @ 0x1800179D0 (sub_1800179D0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048EA4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 336LL))(a1, a2);
  if ( (int)result < 0 )
  {
    result = (**(__int64 (__fastcall ***)(__int64, void *, __int64))a1)(a1, &unk_1805F0E38, a2);
    if ( (int)result < 0 )
      return sub_180145174(retaddr, 286LL, "shell\\twinui\\common\\applicationviewhelpers.cpp", (unsigned int)result);
  }
  return result;
}

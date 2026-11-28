/*
 * XREFs of sub_1802DFF50 @ 0x1802DFF50
 * Callers:
 *     sub_1802D71D0 @ 0x1802D71D0 (sub_1802D71D0.c)
 *     sub_1802DA100 @ 0x1802DA100 (sub_1802DA100.c)
 *     sub_1802DF57C @ 0x1802DF57C (sub_1802DF57C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DFF50(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
             *(_QWORD *)(a1 + 40),
             &unk_1806B72E0,
             -1LL,
             a2);
  return result;
}

/*
 * XREFs of sub_18042B0C0 @ 0x18042B0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042B0C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, a2);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a3, a4);
  return result;
}

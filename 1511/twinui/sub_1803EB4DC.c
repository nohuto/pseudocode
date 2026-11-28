/*
 * XREFs of sub_1803EB4DC @ 0x1803EB4DC
 * Callers:
 *     sub_1803EB5A0 @ 0x1803EB5A0 (sub_1803EB5A0.c)
 *     sub_1803EB5E0 @ 0x1803EB5E0 (sub_1803EB5E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EB4DC(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rsi

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 88LL) == 1) != a1[8] )
  {
    LOBYTE(a2) = *(_DWORD *)(*(_QWORD *)a1 + 88LL) == 1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a1 + 648LL))(*(_QWORD *)a1, a2);
  }
  v4 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}

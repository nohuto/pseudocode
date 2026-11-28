/*
 * XREFs of sub_1802EEE60 @ 0x1802EEE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EEE60(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 72LL))(*(_QWORD *)(a1 + 104));
  if ( !*(_BYTE *)(a1 + 201) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 144LL))(*(_QWORD *)(a1 + 40));
  return result;
}

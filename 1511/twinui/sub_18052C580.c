/*
 * XREFs of sub_18052C580 @ 0x18052C580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052C580(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx

  if ( *(_QWORD *)(a1 + 128) != a2 )
  {
    if ( a2 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 128) = a2;
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}

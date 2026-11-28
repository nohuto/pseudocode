/*
 * XREFs of sub_180074F20 @ 0x180074F20
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180074F20(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx

  if ( *(_QWORD *)(a1 + 40) != a2 )
  {
    if ( a2 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = a2;
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}

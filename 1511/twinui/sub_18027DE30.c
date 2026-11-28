/*
 * XREFs of sub_18027DE30 @ 0x18027DE30
 * Callers:
 *     sub_18027DC40 @ 0x18027DC40 (sub_18027DC40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18027DE30(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  bool result; // al
  unsigned __int64 i; // r14

  v2 = *(_QWORD *)(a1 + 104);
  result = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( result )
      break;
    result = (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * i) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * i),
               a2) >= 0;
  }
  return result;
}

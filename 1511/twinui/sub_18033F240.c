/*
 * XREFs of sub_18033F240 @ 0x18033F240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18033F240(__int64 a1)
{
  bool result; // al
  unsigned __int64 v3; // rsi

  result = 0;
  v3 = 0LL;
  do
  {
    if ( v3 >= *(_QWORD *)(a1 + 24) )
      break;
    result = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 8 * v3) + 104LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v3)) == 0;
    ++v3;
  }
  while ( !result );
  return result;
}

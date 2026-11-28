/*
 * XREFs of sub_18012A890 @ 0x18012A890
 * Callers:
 *     sub_18012A918 @ 0x18012A918 (sub_18012A918.c)
 *     sub_18027DC40 @ 0x18027DC40 (sub_18027DC40.c)
 * Callees:
 *     sub_1800F2E70 @ 0x1800F2E70 (sub_1800F2E70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18012A890(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  bool result; // al
  unsigned __int64 i; // rbx
  __int64 (__fastcall *v7)(__int64, __int64); // rbp
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 104);
  result = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( result )
      break;
    v7 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * i) + 24LL);
    v8 = v7 == sub_1800F2E70
       ? sub_1800F2E70(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * i), a2)
       : v7(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * i), a2);
    result = v8 >= 0;
  }
  return result;
}

/*
 * XREFs of sub_18000547C @ 0x18000547C
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_18002CCC0 @ 0x18002CCC0 (sub_18002CCC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18000547C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(_QWORD); // rbp
  char result; // al

  v1 = *(_QWORD *)(a1 + 264);
  v2 = v1 + 32LL * *(_QWORD *)(a1 + 272);
  while ( v1 != v2 )
  {
    v3 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 136LL);
    if ( v3 == sub_18002CCC0 )
      result = sub_18002CCC0(*(_QWORD *)(v1 + 8));
    else
      result = v3(*(_QWORD *)(v1 + 8));
    if ( !result )
      return result;
    v1 += 32LL;
  }
  return 1;
}

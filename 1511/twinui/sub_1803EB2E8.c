/*
 * XREFs of sub_1803EB2E8 @ 0x1803EB2E8
 * Callers:
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803EB2E8(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp

  v2 = *(_QWORD **)(a1 + 24);
  v4 = &v2[*(_QWORD *)(a1 + 32)];
  while ( 1 )
  {
    if ( v2 == v4 )
      return 0;
    if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 32LL))(*v2) == a2 )
      break;
    ++v2;
  }
  return 1;
}

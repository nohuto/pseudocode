/*
 * XREFs of sub_1802861B0 @ 0x1802861B0
 * Callers:
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180285DC0 @ 0x180285DC0 (sub_180285DC0.c)
 */

char __fastcall sub_1802861B0(__int64 a1, int a2)
{
  char result; // al

  result = sub_180285DC0(a1);
  if ( result && a2 == 32 && *(_DWORD *)(a1 + 108) == 32 )
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
  *(_DWORD *)(a1 + 108) = 0;
  return result;
}

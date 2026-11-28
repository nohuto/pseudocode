/*
 * XREFs of sub_1803E86F4 @ 0x1803E86F4
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E86F4(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 264);
  v2 = v1 + 32LL * *(_QWORD *)(a1 + 272);
  while ( v1 != v2 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 64LL))(*(_QWORD *)(v1 + 8));
    v1 += 32LL;
  }
  return result;
}

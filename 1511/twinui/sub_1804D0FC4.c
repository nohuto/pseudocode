/*
 * XREFs of sub_1804D0FC4 @ 0x1804D0FC4
 * Callers:
 *     sub_1804CFED0 @ 0x1804CFED0 (sub_1804CFED0.c)
 *     sub_1804D01B0 @ 0x1804D01B0 (sub_1804D01B0.c)
 *     sub_1804D11B0 @ 0x1804D11B0 (sub_1804D11B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D0FC4(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 184);
  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 184));
    return sub_180008184(v1);
  }
  return result;
}

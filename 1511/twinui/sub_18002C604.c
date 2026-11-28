/*
 * XREFs of sub_18002C604 @ 0x18002C604
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_18002BEB0 @ 0x18002BEB0 (sub_18002BEB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C604(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64); // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 2504);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 216LL);
    if ( v3 == sub_18002BEB0 )
      result = sub_18002BEB0(*(_QWORD *)(a1 + 2504));
    else
      result = v3(*(_QWORD *)(a1 + 2504));
  }
  *(_WORD *)(a1 + 2552) = 0;
  return result;
}

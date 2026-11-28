/*
 * XREFs of sub_1803FDC8C @ 0x1803FDC8C
 * Callers:
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FE560 @ 0x1803FE560 (sub_1803FE560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FDC8C(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 1);
  return result;
}

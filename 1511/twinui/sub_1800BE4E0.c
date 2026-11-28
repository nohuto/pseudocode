/*
 * XREFs of sub_1800BE4E0 @ 0x1800BE4E0
 * Callers:
 *     sub_1800BCE20 @ 0x1800BCE20 (sub_1800BCE20.c)
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE4E0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 104));
  *a2 = *(_QWORD *)(a1 + 104);
  return 0LL;
}

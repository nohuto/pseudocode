/*
 * XREFs of sub_1805676E4 @ 0x1805676E4
 * Callers:
 *     sub_180553A7C @ 0x180553A7C (sub_180553A7C.c)
 *     sub_1805677B0 @ 0x1805677B0 (sub_1805677B0.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205BE0 @ 0x180205BE0 (sub_180205BE0.c)
 */

void __fastcall sub_1805676E4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi
  __int64 v4; // rsi

  *(_QWORD *)a1 = off_18069FFB8;
  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180050ABC((__int64 *)(a1 + 16));
  v3 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_180050ABC((__int64 *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180205BE0((struct __ExceptionPtr *const *)(a1 + 88));
  sub_180205BE0((struct __ExceptionPtr *const *)(a1 + 80));
}

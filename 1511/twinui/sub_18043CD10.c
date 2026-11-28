/*
 * XREFs of sub_18043CD10 @ 0x18043CD10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180439800 @ 0x180439800 (sub_180439800.c)
 */

BOOL __fastcall sub_18043CD10(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 8;
  v3 = a1 + 8;
  sub_180439800((__int64)&v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v1 + 224LL) + 24LL))(*(_QWORD *)(*(_QWORD *)v1 + 224LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)v1 + 248LL));
}

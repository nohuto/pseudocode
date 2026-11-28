/*
 * XREFs of pfns @ 0x18012B7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall pfns(PTP_CALLBACK_INSTANCE a1, __int64 *a2)
{
  __int64 v4; // rax
  HMODULE v5; // rbp
  __int64 (__fastcall *v6)(__int64); // rdi

  CallbackMayRunLong(a1);
  sub_1800EC240((__int64)a2);
  v4 = *a2;
  v5 = (HMODULE)a2[9];
  a2[9] = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64))(v4 + 16);
  if ( v6 == sub_180097310 )
    sub_180097310((__int64)a2);
  else
    v6((__int64)a2);
  FreeLibraryWhenCallbackReturns(a1, v5);
}

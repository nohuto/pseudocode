/*
 * XREFs of sub_1801F9F18 @ 0x1801F9F18
 * Callers:
 *     sub_1801FAEE0 @ 0x1801FAEE0 (sub_1801FAEE0.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801F9F18(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)a1);
}

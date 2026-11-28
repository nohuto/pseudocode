/*
 * XREFs of sub_1801F9E9C @ 0x1801F9E9C
 * Callers:
 *     sub_1801FADF0 @ 0x1801FADF0 (sub_1801FADF0.c)
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801F9E9C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  CoTaskMemFree(*(LPVOID *)a1);
}

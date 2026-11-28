/*
 * XREFs of sub_180026CD0 @ 0x180026CD0
 * Callers:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 * Callees:
 *     sub_180024C50 @ 0x180024C50 (sub_180024C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180026CD0(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_BYTE *, __int64); // rsi

  v2 = *(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(a1 - 24) + 80LL);
  if ( v2 == sub_180024C50 )
    sub_180024C50((_BYTE *)(a1 - 24), a2);
  else
    v2((_BYTE *)(a1 - 24), a2);
  return 0LL;
}

/*
 * XREFs of sub_180107DA0 @ 0x180107DA0
 * Callers:
 *     sub_180106294 @ 0x180106294 (sub_180106294.c)
 *     sub_180160290 @ 0x180160290 (sub_180160290.c)
 *     sub_1801602A0 @ 0x1801602A0 (sub_1801602A0.c)
 *     sub_1801602B0 @ 0x1801602B0 (sub_1801602B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107DA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 76));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}

/*
 * XREFs of sub_18036703C @ 0x18036703C
 * Callers:
 *     sub_180366CE8 @ 0x180366CE8 (sub_180366CE8.c)
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037478C @ 0x18037478C (sub_18037478C.c)
 */

__int64 __fastcall sub_18036703C(__int64 a1)
{
  __int64 v2; // rsi

  sub_18037478C();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180679A30;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

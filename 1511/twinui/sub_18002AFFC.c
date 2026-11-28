/*
 * XREFs of sub_18002AFFC @ 0x18002AFFC
 * Callers:
 *     sub_18002B364 @ 0x18002B364 (sub_18002B364.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002AFFC(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076228();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 200) = &off_180657F20;
  *(_QWORD *)(v3 + 208) = &off_180657FC0;
  *(_QWORD *)v3 = off_1805F8908;
  *(_QWORD *)(v3 + 200) = off_1805F88D8;
  *(_QWORD *)(v3 + 208) = off_1805F88B8;
  *(_DWORD *)(v3 + 220) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

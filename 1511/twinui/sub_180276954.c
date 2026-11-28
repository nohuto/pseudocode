/*
 * XREFs of sub_180276954 @ 0x180276954
 * Callers:
 *     sub_180276A80 @ 0x180276A80 (sub_180276A80.c)
 * Callees:
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180276954(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076E80(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 568) = &off_180657FC0;
  *(_QWORD *)v3 = off_180669BC8;
  *(_QWORD *)(v3 + 16) = off_180669C08;
  *(_QWORD *)(v3 + 24) = off_180669DD8;
  *(_QWORD *)(v3 + 568) = off_180669BA8;
  *(_DWORD *)(v3 + 580) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

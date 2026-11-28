/*
 * XREFs of sub_180100D24 @ 0x180100D24
 * Callers:
 *     sub_180090188 @ 0x180090188 (sub_180090188.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180100D24(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076228(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 224) = &off_180657FC0;
  *(_QWORD *)(v3 + 232) = &off_180658388;
  *(_QWORD *)v3 = off_1805FBCE8;
  *(_QWORD *)(v3 + 200) = off_1805FBC70;
  *(_QWORD *)(v3 + 208) = off_1805FBC48;
  *(_QWORD *)(v3 + 216) = off_1805FBC20;
  *(_QWORD *)(v3 + 224) = off_1805FBC00;
  *(_QWORD *)(v3 + 232) = off_1805FBBB8;
  *(_DWORD *)(v3 + 244) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

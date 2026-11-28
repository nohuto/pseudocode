/*
 * XREFs of sub_18013F3A4 @ 0x18013F3A4
 * Callers:
 *     sub_18005F898 @ 0x18005F898 (sub_18005F898.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F3A4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076228(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = off_180617110;
  *(_QWORD *)(v3 + 200) = off_1806170F0;
  *(_QWORD *)(v3 + 208) = off_1806170B8;
  *(_QWORD *)(v3 + 216) = off_180617098;
  *(_QWORD *)(v3 + 224) = off_180617078;
  *(_QWORD *)(v3 + 232) = off_180617050;
  *(_DWORD *)(v3 + 244) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

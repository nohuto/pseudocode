/*
 * XREFs of sub_18030569C @ 0x18030569C
 * Callers:
 *     sub_1803056FC @ 0x1803056FC (sub_1803056FC.c)
 *     sub_1803074B8 @ 0x1803074B8 (sub_1803074B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030569C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180673170;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

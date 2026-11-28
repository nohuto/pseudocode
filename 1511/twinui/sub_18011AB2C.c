/*
 * XREFs of sub_18011AB2C @ 0x18011AB2C
 * Callers:
 *     sub_18004A9A0 @ 0x18004A9A0 (sub_18004A9A0.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 *     sub_180141C20 @ 0x180141C20 (sub_180141C20.c)
 *     sub_18029B724 @ 0x18029B724 (sub_18029B724.c)
 *     sub_1802A3A28 @ 0x1802A3A28 (sub_1802A3A28.c)
 *     sub_1802A3ABC @ 0x1802A3ABC (sub_1802A3ABC.c)
 *     sub_1803E0A74 @ 0x1803E0A74 (sub_1803E0A74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011AB2C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18060F038;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

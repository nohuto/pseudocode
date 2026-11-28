/*
 * XREFs of sub_180478720 @ 0x180478720
 * Callers:
 *     sub_18016BD80 @ 0x18016BD80 (sub_18016BD80.c)
 *     sub_18016BD90 @ 0x18016BD90 (sub_18016BD90.c)
 *     sub_18016BDA0 @ 0x18016BDA0 (sub_18016BDA0.c)
 *     sub_18016BDB0 @ 0x18016BDB0 (sub_18016BDB0.c)
 *     sub_18016BDC0 @ 0x18016BDC0 (sub_18016BDC0.c)
 *     sub_18016BDD0 @ 0x18016BDD0 (sub_18016BDD0.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 *     sub_18016BDF0 @ 0x18016BDF0 (sub_18016BDF0.c)
 *     sub_18016BE00 @ 0x18016BE00 (sub_18016BE00.c)
 *     sub_18016BE10 @ 0x18016BE10 (sub_18016BE10.c)
 *     sub_18016BE20 @ 0x18016BE20 (sub_18016BE20.c)
 *     sub_18016BE30 @ 0x18016BE30 (sub_18016BE30.c)
 *     sub_18016BE40 @ 0x18016BE40 (sub_18016BE40.c)
 *     sub_18016BE50 @ 0x18016BE50 (sub_18016BE50.c)
 *     sub_18016BE60 @ 0x18016BE60 (sub_18016BE60.c)
 *     sub_18016BE70 @ 0x18016BE70 (sub_18016BE70.c)
 *     sub_18016BE80 @ 0x18016BE80 (sub_18016BE80.c)
 *     sub_18016BE90 @ 0x18016BE90 (sub_18016BE90.c)
 *     sub_18016BEA0 @ 0x18016BEA0 (sub_18016BEA0.c)
 *     sub_18016BEB0 @ 0x18016BEB0 (sub_18016BEB0.c)
 *     sub_18016BEC0 @ 0x18016BEC0 (sub_18016BEC0.c)
 *     sub_18016BED0 @ 0x18016BED0 (sub_18016BED0.c)
 *     sub_18016BEE0 @ 0x18016BEE0 (sub_18016BEE0.c)
 *     sub_18016BEF0 @ 0x18016BEF0 (sub_18016BEF0.c)
 *     sub_18016BF00 @ 0x18016BF00 (sub_18016BF00.c)
 *     sub_18016BF10 @ 0x18016BF10 (sub_18016BF10.c)
 *     sub_18016BF20 @ 0x18016BF20 (sub_18016BF20.c)
 *     sub_18016BF30 @ 0x18016BF30 (sub_18016BF30.c)
 *     sub_180476FD4 @ 0x180476FD4 (sub_180476FD4.c)
 *     sub_180477DFC @ 0x180477DFC (sub_180477DFC.c)
 *     sub_180477EFC @ 0x180477EFC (sub_180477EFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180478720(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1380));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

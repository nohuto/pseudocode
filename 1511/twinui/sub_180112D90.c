/*
 * XREFs of sub_180112D90 @ 0x180112D90
 * Callers:
 *     sub_18001A364 @ 0x18001A364 (sub_18001A364.c)
 *     sub_180044370 @ 0x180044370 (sub_180044370.c)
 *     sub_180047CBC @ 0x180047CBC (sub_180047CBC.c)
 *     sub_180112B8C @ 0x180112B8C (sub_180112B8C.c)
 *     sub_1803E4CA4 @ 0x1803E4CA4 (sub_1803E4CA4.c)
 *     sub_1803E526C @ 0x1803E526C (sub_1803E526C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112D90(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  *(_QWORD *)a1 = off_1805FE6E0;
  *(_QWORD *)(a1 + 24) = off_18060BC70;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

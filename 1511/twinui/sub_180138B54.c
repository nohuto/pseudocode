/*
 * XREFs of sub_180138B54 @ 0x180138B54
 * Callers:
 *     sub_180138A90 @ 0x180138A90 (sub_180138A90.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180138B54(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180615E10;
  *(_QWORD *)(a1 + 32) = off_180615EB0;
  *(_QWORD *)(a1 + 40) = off_180615D88;
  *(_QWORD *)(a1 + 80) = off_180615E80;
  *(_QWORD *)(a1 + 88) = off_180615E58;
  *(_QWORD *)(a1 + 96) = off_180615E38;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

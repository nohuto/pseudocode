/*
 * XREFs of sub_180276BD0 @ 0x180276BD0
 * Callers:
 *     sub_180276EC0 @ 0x180276EC0 (sub_180276EC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180276BD0(__int64 a1)
{
  __int64 v1; // rbp

  v1 = *(_QWORD *)(a1 + 584);
  *(_QWORD *)a1 = off_180669E78;
  *(_QWORD *)(a1 + 16) = off_180669EB8;
  *(_QWORD *)(a1 + 24) = off_180669E18;
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 440) + 120LL))(*(_QWORD *)(a1 + 440), v1);
    *(_QWORD *)(a1 + 584) = 0LL;
  }
  *(_DWORD *)(a1 + 572) = -1073741823;
  sub_180077060((_QWORD *)a1);
}

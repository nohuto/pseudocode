/*
 * XREFs of sub_180276C68 @ 0x180276C68
 * Callers:
 *     sub_180276F00 @ 0x180276F00 (sub_180276F00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180276C68(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 608);
  *(_QWORD *)a1 = off_180669E38;
  *(_QWORD *)(a1 + 16) = off_180669CF0;
  *(_QWORD *)(a1 + 24) = off_180669DD8;
  *(_QWORD *)(a1 + 568) = off_180669DF8;
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 440);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 120LL))(*(_QWORD *)(a1 + 440), v1);
      *(_QWORD *)(a1 + 608) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 580) = -1073741823;
  sub_180077060((_QWORD *)a1);
}

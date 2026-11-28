/*
 * XREFs of sub_18011AE60 @ 0x18011AE60
 * Callers:
 *     sub_1800B7FD0 @ 0x1800B7FD0 (sub_1800B7FD0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011AE60(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 112) = &off_180657FF8;
  *(_QWORD *)a1 = off_180607500;
  *(_QWORD *)(a1 + 32) = off_18060F148;
  *(_QWORD *)(a1 + 40) = off_1806084C0;
  *(_QWORD *)(a1 + 80) = off_180605AF0;
  *(_QWORD *)(a1 + 104) = off_18060F108;
  *(_QWORD *)(a1 + 112) = off_18060F0E0;
  *(_QWORD *)(a1 + 120) = off_18060F0B8;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

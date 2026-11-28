/*
 * XREFs of sub_180143CAC @ 0x180143CAC
 * Callers:
 *     sub_1800F29E0 @ 0x1800F29E0 (sub_1800F29E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143CAC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)(a1 + 64) = &off_180657FF8;
  *(_QWORD *)(a1 + 120) = &off_180658698;
  *(_QWORD *)a1 = off_1806072D0;
  *(_QWORD *)(a1 + 16) = off_180618468;
  *(_QWORD *)(a1 + 24) = off_180608240;
  *(_QWORD *)(a1 + 64) = off_180618440;
  *(_QWORD *)(a1 + 72) = off_180618420;
  *(_QWORD *)(a1 + 80) = off_180618400;
  *(_QWORD *)(a1 + 88) = off_1806183E0;
  *(_QWORD *)(a1 + 96) = off_1806183C0;
  *(_QWORD *)(a1 + 104) = off_180618318;
  *(_QWORD *)(a1 + 112) = off_1806182F0;
  *(_QWORD *)(a1 + 120) = off_180618270;
  *(_QWORD *)(a1 + 128) = off_180618250;
  *(_DWORD *)(a1 + 140) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

/*
 * XREFs of sub_18033E348 @ 0x18033E348
 * Callers:
 *     sub_18033E2A0 @ 0x18033E2A0 (sub_18033E2A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034DE70 @ 0x18034DE70 (sub_18034DE70.c)
 */

__int64 __fastcall sub_18033E348(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rsi

  *(_QWORD *)a1 = &off_180657F20;
  sub_18034DE70(a1 + 16);
  v9 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = &off_180676828;
  *(_QWORD *)(a1 + 16) = off_1806767F8;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)a1 = off_1806768A8;
  *(_QWORD *)(a1 + 8) = &off_180676880;
  *(_QWORD *)(a1 + 16) = off_180676850;
  *(_QWORD *)(a1 + 80) = a2;
  *(_OWORD *)(a1 + 88) = *a3;
  *(_QWORD *)(a1 + 104) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = a4;
  sub_180007414((_QWORD *)(a1 + 128));
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 136) = off_180612C68;
  return a1;
}

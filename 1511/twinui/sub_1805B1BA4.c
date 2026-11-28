/*
 * XREFs of sub_1805B1BA4 @ 0x1805B1BA4
 * Callers:
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 *     sub_1802CA864 @ 0x1802CA864 (sub_1802CA864.c)
 *     sub_180325530 @ 0x180325530 (sub_180325530.c)
 *     sub_1805B1A70 @ 0x1805B1A70 (sub_1805B1A70.c)
 *     sub_1805B1B28 @ 0x1805B1B28 (sub_1805B1B28.c)
 */

__int64 __fastcall sub_1805B1BA4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // r9d
  bool v16; // al
  float v17; // xmm0_4
  __int64 result; // rax
  int v19; // [rsp+50h] [rbp+8h] BYREF

  sub_1805B1A70(a1);
  *(_QWORD *)a1 = off_1806A2CA0;
  *(_QWORD *)(a1 + 8) = off_1806A2CC8;
  *(_QWORD *)(a1 + 16) = off_1806A2DE8;
  *(_QWORD *)(a1 + 24) = off_1806A2E88;
  *(_QWORD *)(a1 + 32) = off_1806A3050;
  *(_QWORD *)(a1 + 40) = off_1806A3098;
  *(_QWORD *)(a1 + 48) = off_1806A30C0;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 72) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 80) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  v9 = a5;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = v9;
  sub_180007414((_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 116) = 31LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 140) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 180) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 2LL;
  *(_DWORD *)(a1 + 272) = -1;
  *(_DWORD *)(a1 + 276) = -1;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 284) = 31LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 308) = 31LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = -1LL;
  *(_BYTE *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_DWORD *)(a1 + 352) = 0;
  *(_QWORD *)(a1 + 356) = 31LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 388) = 31LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_DWORD *)(a1 + 416) = 0;
  *(_QWORD *)(a1 + 420) = 31LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_BYTE *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 444) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_DWORD *)(a1 + 472) = 0x1000000;
  *(_WORD *)(a1 + 476) = 0;
  *(_BYTE *)(a1 + 478) = 0;
  *(_DWORD *)(a1 + 480) = 1;
  *(_QWORD *)(a1 + 484) = 4LL;
  *(_QWORD *)(a1 + 492) = 31LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_DWORD *)(a1 + 512) = 0;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_WORD *)(a1 + 632) = 0;
  *(_DWORD *)(a1 + 640) = 0;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_DWORD *)(a1 + 664) = 0;
  *(_QWORD *)(a1 + 668) = 31LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  *(_WORD *)(a1 + 688) = 0;
  sub_1805B1B28(a1 + 696, a4);
  v10 = *(_QWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 768) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, a1 + 24);
  sub_1800CE5C0((__int64 *)(a1 + 704), a1 + 8);
  *(_DWORD *)(a1 + 168) = sub_1802CA864(
                            v11,
                            (const WCHAR *)L"Realization_RegionWidthScale",
                            COERCE_DOUBLE(1077936128LL)).m128_u32[0];
  *(_DWORD *)(a1 + 172) = sub_1802CA864(
                            v12,
                            (const WCHAR *)L"Realization_PerformanceBackOff",
                            COERCE_DOUBLE(1056964608LL)).m128_u32[0];
  *(_DWORD *)(a1 + 176) = sub_1802CA864(
                            v13,
                            (const WCHAR *)L"Realization_PerformanceRestore",
                            COERCE_DOUBLE(1062836634LL)).m128_u32[0];
  v16 = sub_1802CA70C(v14, (const WCHAR *)L"Realization_PerformanceTuningEnabled", 1, v15);
  LODWORD(a5) = 1092616192;
  v19 = 1065353216;
  *(_BYTE *)(a1 + 475) = v16;
  v17 = sub_180325530((float *)(a1 + 168), (__int64)&v19, (__int64)&a5);
  result = a1;
  *(float *)(a1 + 168) = v17;
  return result;
}

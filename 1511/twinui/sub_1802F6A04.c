/*
 * XREFs of sub_1802F6A04 @ 0x1802F6A04
 * Callers:
 *     sub_1802F7120 @ 0x1802F7120 (sub_1802F7120.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F9E04 @ 0x1802F9E04 (sub_1802F9E04.c)
 */

__int64 __fastcall sub_1802F6A04(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15

  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180672610;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 8) = off_1806725F0;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_180672728;
  *(_QWORD *)(a1 + 8) = off_180672708;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_BYTE *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 60) = 31LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = a4;
  sub_180007414((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = a4;
  sub_180007414((_QWORD *)(a1 + 104));
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 116) = 31LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 140) = 31LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = off_1806727B0;
  *(_QWORD *)(a1 + 176) = off_1806727C0;
  *(_QWORD *)(a1 + 184) = off_1806727B8;
  *(_QWORD *)(a1 + 192) = off_180672850;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = off_1806726E8;
  *(_DWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 268) = 31LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = off_1806726E8;
  *(_DWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 300) = 31LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 332) = 31LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 320) = off_1806726C8;
  *(_QWORD *)(a1 + 352) = off_1806726E8;
  *(_DWORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 364) = 31LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = off_1806726E8;
  *(_DWORD *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 396) = 31LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_DWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 428) = 31LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 416) = off_1806726C8;
  *(_QWORD *)(a1 + 448) = off_1806726E8;
  *(_DWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 460) = 31LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_DWORD *)(a1 + 480) = 4;
  *(_DWORD *)(a1 + 484) = 4;
  *(_BYTE *)(a1 + 506) = 0;
  *(_QWORD *)(a1 + 168) = a1 + 352;
  sub_1800CE5C0((__int64 *)(a1 + 200), a5);
  sub_180008134((__int64 *)(a1 + 208), a4);
  sub_1802F9E04(a1);
  return a1;
}

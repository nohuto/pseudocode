/*
 * XREFs of sub_1802B15EC @ 0x1802B15EC
 * Callers:
 *     sub_1802B1450 @ 0x1802B1450 (sub_1802B1450.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 */

__int64 __fastcall sub_1802B15EC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_18066CA28;
  *(_QWORD *)(a1 + 16) = off_18066C9F8;
  *(_QWORD *)(a1 + 24) = off_18066C9D8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_18066CB58;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 16) = off_18066CB28;
  *(_QWORD *)(a1 + 24) = off_18066CB08;
  *(_QWORD *)(a1 + 40) = off_18066CAD8;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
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
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_QWORD *)(a1 + 324) = 31LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = off_18061EB98;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 368) = 0;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 412) = 1LL;
  *(_DWORD *)(a1 + 420) = 0;
  *(_BYTE *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  *(_QWORD *)(a1 + 1480) = 0LL;
  *(_QWORD *)(a1 + 1488) = 0LL;
  *(_QWORD *)(a1 + 1496) = 0LL;
  *(_QWORD *)(a1 + 1504) = 0LL;
  v3 = sub_1802B2A84();
  sub_18010D3A4(a1 + 1512, *(_QWORD *)(v3 + 8), (__int64)"OpenWithDialogActivity");
  *(_QWORD *)(a1 + 1512) = off_18066CBE0;
  result = a1;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_WORD *)(a1 + 440) = 0;
  *(_WORD *)(a1 + 960) = 0;
  return result;
}

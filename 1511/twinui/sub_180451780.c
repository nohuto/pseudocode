/*
 * XREFs of sub_180451780 @ 0x180451780
 * Callers:
 *     sub_180450AA0 @ 0x180450AA0 (sub_180450AA0.c)
 * Callees:
 *     sub_180451298 @ 0x180451298 (sub_180451298.c)
 */

__int64 __fastcall sub_180451780(__int64 a1)
{
  __int64 result; // rax

  sub_180451298(a1);
  *(_QWORD *)a1 = &off_18068F2E0;
  *(_QWORD *)(a1 + 16) = off_18068F278;
  *(_QWORD *)(a1 + 24) = off_18068EE88;
  *(_QWORD *)(a1 + 40) = off_18068EEB0;
  *(_QWORD *)(a1 + 48) = off_18068F170;
  *(_QWORD *)(a1 + 248) = off_18068EF68;
  *(_QWORD *)(a1 + 264) = off_18061EB98;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 296) = off_180612C68;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = off_180612C68;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = off_18061EB98;
  result = a1;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_DWORD *)(a1 + 352) = 0;
  *(_QWORD *)(a1 + 360) = 0LL;
  return result;
}

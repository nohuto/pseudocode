/*
 * XREFs of sub_180353AE0 @ 0x180353AE0
 * Callers:
 *     sub_180352CF0 @ 0x180352CF0 (sub_180352CF0.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 */

__int64 __fastcall sub_180353AE0(__int64 a1)
{
  char v2; // al
  __int64 result; // rax

  sub_180353880(a1);
  *(_QWORD *)(a1 + 208) = &off_180658400;
  *(_QWORD *)(a1 + 216) = 0LL;
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 224) = -2147024875;
  *(_DWORD *)(a1 + 228) = 65538;
  *(_DWORD *)(a1 + 232) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 224) = sub_180058198(&stru_18075D6D0, 0x10002u);
  *(_QWORD *)a1 = &off_180677B98;
  *(_QWORD *)(a1 + 208) = &off_180677B90;
  result = a1;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_WORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  return result;
}

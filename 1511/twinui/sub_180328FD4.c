/*
 * XREFs of sub_180328FD4 @ 0x180328FD4
 * Callers:
 *     sub_180328E88 @ 0x180328E88 (sub_180328E88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180328FD4(__int64 a1)
{
  _DWORD *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_DWORD *)(a1 + 208) = -1;
  v2 = (_DWORD *)(a1 + 536);
  *(_QWORD *)a1 = &off_180674CB8;
  v3 = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 192) = off_180674C88;
  *(_WORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = off_18061EB98;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = off_18061EB98;
  v4 = (_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 300) = 100LL;
  *(_DWORD *)(a1 + 308) = 0;
  *(_WORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 328) = 0;
  *(_BYTE *)(a1 + 330) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_WORD *)(a1 + 632) = 0;
  *(_BYTE *)(a1 + 634) = 0;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 664) = 0LL;
  do
  {
    *(_BYTE *)(a1 + v3++ + 336) = 0;
    *(v4 - 8) = 0LL;
    *v4 = 0LL;
    v4[8] = 0LL;
    ++v4;
    *v2++ = 0;
  }
  while ( v3 < 8 );
  return a1;
}

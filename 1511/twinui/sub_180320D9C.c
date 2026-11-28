/*
 * XREFs of sub_180320D9C @ 0x180320D9C
 * Callers:
 *     sub_180320AF0 @ 0x180320AF0 (sub_180320AF0.c)
 * Callees:
 *     sub_180325938 @ 0x180325938 (sub_180325938.c)
 */

__int64 __fastcall sub_180320D9C(__int64 a1)
{
  __int64 v2; // r10
  __int64 result; // rax
  __int64 v4; // r9

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)a1 = &off_180674610;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = off_180612C68;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 224) = off_180612C68;
  *(_DWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 244) = 31LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 264) = off_180612C68;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 280) = off_180612C68;
  *(_QWORD *)(a1 + 296) = off_180612C68;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = off_180612C68;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 328) = off_180612C68;
  sub_180325938(a1 + 344);
  *(_QWORD *)(a1 + 624) = v2;
  result = a1;
  *(_QWORD *)(a1 + 632) = v2;
  *(_QWORD *)(a1 + 648) = v2;
  *(_QWORD *)(a1 + 640) = v4;
  *(_DWORD *)(a1 + 656) = -1;
  *(_WORD *)(a1 + 660) = v2;
  *(_DWORD *)(a1 + 664) = v2;
  *(_BYTE *)(a1 + 668) = 1;
  return result;
}

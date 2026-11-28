/*
 * XREFs of sub_18032DE8C @ 0x18032DE8C
 * Callers:
 *     sub_18032D454 @ 0x18032D454 (sub_18032D454.c)
 * Callees:
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 */

__int64 __fastcall sub_18032DE8C(__int64 a1)
{
  bool v2; // zf

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_180675200;
  *(_QWORD *)(a1 + 192) = off_1806751D8;
  *(_QWORD *)(a1 + 200) = off_180675190;
  *(_QWORD *)(a1 + 208) = off_180675160;
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 220) = 31LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = -1LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = off_180612C68;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 360) = off_180612C68;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 376) = off_180612C68;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 392) = off_180612C68;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 408) = off_180612C68;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 424) = off_180612C68;
  *(_DWORD *)(a1 + 440) = 0;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_DWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_DWORD *)(a1 + 592) = -1;
  v2 = byte_180761C60 == 0;
  *(_DWORD *)(a1 + 552) = 100;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_DWORD *)(a1 + 576) = 256;
  *(_DWORD *)(a1 + 580) = 0x10000;
  *(_DWORD *)(a1 + 584) = 0x1000000;
  *(_WORD *)(a1 + 588) = 0;
  *(_QWORD *)(a1 + 596) = 0LL;
  if ( v2 )
  {
    byte_180761C60 = 1;
    dword_18075E450 = sub_1802C92AC((__int64)off_180612C68, (const WCHAR *)L"GroupCrossSlide_MaxVelocity", 0x1194u);
  }
  return a1;
}

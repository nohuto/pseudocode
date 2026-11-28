/*
 * XREFs of sub_18039A204 @ 0x18039A204
 * Callers:
 *     sub_18039ADB0 @ 0x18039ADB0 (sub_18039ADB0.c)
 * Callees:
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_18039D768 @ 0x18039D768 (sub_18039D768.c)
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 *     sub_1803A0D28 @ 0x1803A0D28 (sub_1803A0D28.c)
 *     sub_1803A8EF0 @ 0x1803A8EF0 (sub_1803A8EF0.c)
 */

__int64 __fastcall sub_18039A204(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  sub_1803A0D28();
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18067DE80;
  *(_QWORD *)(a1 + 360) = off_18067E050;
  *(_QWORD *)(a1 + 368) = &off_18067E070;
  *(_QWORD *)(a1 + 504) = off_18067E0E8;
  *(_QWORD *)(a1 + 512) = off_18067E120;
  *(_QWORD *)(a1 + 520) = off_18067E1E8;
  *(_QWORD *)(a1 + 528) = off_18067DD08;
  *(_QWORD *)(a1 + 536) = off_18067DD90;
  *(_QWORD *)(a1 + 544) = off_18067DD98;
  *(_QWORD *)(a1 + 552) = off_18067DDA8;
  *(_QWORD *)(a1 + 560) = off_18067DDD8;
  *(_QWORD *)(a1 + 568) = off_18067DDE0;
  *(_QWORD *)(a1 + 576) = off_18067DE68;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 664) = 0LL;
  *(_QWORD *)(a1 + 672) = 0LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  *(_QWORD *)(a1 + 688) = off_180612C68;
  *(_QWORD *)(a1 + 696) = 0LL;
  *(_QWORD *)(a1 + 704) = off_180612C68;
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_QWORD *)(a1 + 720) = off_180612C68;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 760) = 0LL;
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_QWORD *)(a1 + 808) = a1 + 528;
  *(_QWORD *)(a1 + 824) = 0LL;
  sub_1803A8EF0(a1 + 808, v2);
  *(_QWORD *)(a1 + 864) = 0LL;
  *(_QWORD *)(a1 + 872) = 0LL;
  *(_QWORD *)(a1 + 880) = 0LL;
  *(_QWORD *)(a1 + 896) = 0LL;
  *(_QWORD *)(a1 + 904) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_QWORD *)(a1 + 944) = 0LL;
  *(_QWORD *)(a1 + 952) = 0LL;
  *(_QWORD *)(a1 + 960) = 0LL;
  *(_DWORD *)(a1 + 968) = 0;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_DWORD *)(a1 + 984) = 0;
  *(_QWORD *)(a1 + 992) = 0LL;
  *(_QWORD *)(a1 + 1000) = a1;
  *(_WORD *)(a1 + 1008) = 0;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1032) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  LOBYTE(v3) = 1;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  sub_18039D7B4(a1, v3);
  if ( !byte_180761DA0 )
  {
    byte_180761DA0 = 1;
    dword_180761A80 = sub_1802C92AC(v4, (const WCHAR *)L"TileCrossSlide_ShortThreshold", 0x27u);
    dword_180761A7C = sub_1802C92AC(v5, (const WCHAR *)L"TileCrossSlide_SpeedBumpThreshold", 0x27u);
    dword_180761A88 = sub_1802C92AC(v6, (const WCHAR *)L"TileCrossSlide_SpeedBumpEndThreshold", 0xDCu);
    dword_180761A84 = sub_1802C92AC(v7, (const WCHAR *)L"TileCrossSlide_SpeedBumpEndThresholdLowDPI", 0xA6u);
    dword_180761A78 = sub_1802C92AC(v8, (const WCHAR *)L"TileCrossSlide_MaxVelocity", 0x1194u);
  }
  if ( !dword_180761D9C )
    dword_180761D9C = sub_18039D768(a1);
  return a1;
}

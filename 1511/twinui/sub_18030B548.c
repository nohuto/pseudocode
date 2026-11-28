/*
 * XREFs of sub_18030B548 @ 0x18030B548
 * Callers:
 *     sub_180304F10 @ 0x180304F10 (sub_180304F10.c)
 *     sub_180306040 @ 0x180306040 (sub_180306040.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_18030B478 @ 0x18030B478 (sub_18030B478.c)
 *     sub_18030B4A4 @ 0x18030B4A4 (sub_18030B4A4.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_18033C778 @ 0x18033C778 (sub_18033C778.c)
 */

void __fastcall sub_18030B548(__int64 a1)
{
  DirectUI::Element **v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8

  *(_BYTE *)(a1 + 1361) = 1;
  *(_QWORD *)a1 = off_1806741F0;
  *(_QWORD *)(a1 + 8) = off_180673320;
  *(_QWORD *)(a1 + 16) = off_1806732A0;
  *(_QWORD *)(a1 + 24) = off_1806730A0;
  *(_QWORD *)(a1 + 32) = off_180674220;
  *(_QWORD *)(a1 + 40) = off_1806730D0;
  *(_QWORD *)(a1 + 48) = off_1806736E0;
  *(_QWORD *)(a1 + 56) = off_180673878;
  *(_QWORD *)(a1 + 64) = off_180673120;
  *(_QWORD *)(a1 + 72) = off_1806730F8;
  *(_QWORD *)(a1 + 80) = off_1806741C8;
  *(_QWORD *)(a1 + 88) = off_180672FA0;
  *(_QWORD *)(a1 + 96) = off_180673008;
  *(_QWORD *)(a1 + 104) = off_180673808;
  *(_QWORD *)(a1 + 112) = off_180673230;
  *(_QWORD *)(a1 + 120) = off_180673830;
  *(_QWORD *)(a1 + 128) = off_180673280;
  *(_QWORD *)(a1 + 136) = off_180673858;
  *(_QWORD *)(a1 + 152) = off_180674198;
  if ( *(_QWORD *)(a1 + 856) )
  {
    DeleteHandle();
    *(_QWORD *)(a1 + 856) = 0LL;
  }
  v2 = (DirectUI::Element **)(a1 + 320);
  v3 = 2LL;
  do
  {
    if ( *v2 && !DirectUI::Element::IsHosted(*v2) )
      DirectUI::Element::Destroy(*v2, 1);
    v2 += 2;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)(a1 + 1320) = off_180612C68;
  sub_1801489A4(a1 + 1320);
  *(_QWORD *)(a1 + 1296) = off_180612C68;
  sub_1801489A4(a1 + 1296);
  sub_1801EAA98(a1 + 1256);
  v4 = *(_QWORD *)(a1 + 1248);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 1248) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180008184((__int64 *)(a1 + 1240));
  sub_1801E312C(a1 + 1208);
  sub_1801EAA98(a1 + 1160);
  sub_1801E312C(a1 + 1128);
  sub_18033C778(a1 + 1024);
  sub_180008184((__int64 *)(a1 + 1000));
  sub_18030B478((_QWORD *)(a1 + 984), v5, v6);
  sub_1800C57DC(a1 + 936);
  sub_1800C57DC(a1 + 912);
  sub_1800C57DC(a1 + 888);
  sub_1800C57DC(a1 + 864);
  sub_18030B4A4(a1 + 640);
  sub_1802ED758((_QWORD *)(a1 + 624));
  sub_1802ED758((_QWORD *)(a1 + 616));
  sub_180311CE4(a1 + 592);
  sub_180008184((__int64 *)(a1 + 584));
  sub_180008184((__int64 *)(a1 + 576));
  *(_QWORD *)(a1 + 544) = off_180612C68;
  sub_1801489A4(a1 + 544);
  sub_180008184((__int64 *)(a1 + 496));
  sub_180008184((__int64 *)(a1 + 488));
  sub_180008184((__int64 *)(a1 + 480));
  sub_180008184((__int64 *)(a1 + 472));
  sub_1801E312C(a1 + 432);
  sub_1801E312C(a1 + 400);
  *(_QWORD *)(a1 + 360) = off_180612C68;
  sub_1801489A4(a1 + 360);
  *(_QWORD *)(a1 + 344) = off_180612C68;
  sub_1801489A4(a1 + 344);
  sub_1801231A8(a1 + 312, 16LL, 2, (__int64 (__fastcall *)(__int64))sub_1804735C0);
  *(_QWORD *)(a1 + 296) = off_180612C68;
  sub_1801489A4(a1 + 296);
  sub_180008184((__int64 *)(a1 + 288));
  sub_180008184((__int64 *)(a1 + 280));
  sub_180008184((__int64 *)(a1 + 272));
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 184));
  if ( *(int *)(a1 + 172) >= 0 )
  {
    sub_18005810C(&stru_18075D5F0);
    *(_DWORD *)(a1 + 172) = -2147024875;
  }
  if ( *(int *)(a1 + 160) >= 0 )
  {
    sub_18005810C(&stru_18075D630);
    *(_DWORD *)(a1 + 160) = -2147024875;
  }
  *(_DWORD *)(a1 + 148) = -1073741823;
}

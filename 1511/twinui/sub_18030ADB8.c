/*
 * XREFs of sub_18030ADB8 @ 0x18030ADB8
 * Callers:
 *     sub_180304D88 @ 0x180304D88 (sub_180304D88.c)
 *     sub_180305F20 @ 0x180305F20 (sub_180305F20.c)
 *     sub_180307170 @ 0x180307170 (sub_180307170.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 *     sub_18030AC8C @ 0x18030AC8C (sub_18030AC8C.c)
 *     sub_18033AF74 @ 0x18033AF74 (sub_18033AF74.c)
 */

__int64 __fastcall sub_18030ADB8(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  char v11; // al
  char v12; // al
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 *v16; // r14
  int v17; // eax
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // r9d
  __int64 v23; // rcx
  __int64 result; // rax

  sub_18030AC8C(a1);
  *(_QWORD *)(a1 + 152) = &off_180657F20;
  v11 = sub_180155C70();
  *(_DWORD *)(a1 + 160) = -2147024875;
  *(_DWORD *)(a1 + 164) = 65538;
  *(_DWORD *)(a1 + 168) = v11 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 160) = sub_180058198(&stru_18075D630, 0x10002u);
  v12 = sub_180155C70();
  *(_DWORD *)(a1 + 172) = -2147024875;
  *(_DWORD *)(a1 + 176) = 65538;
  *(_DWORD *)(a1 + 180) = v12 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 172) = sub_180058198(&stru_18075D5F0, 0x10002u);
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
  v13 = a1 + 88;
  *(_QWORD *)(a1 + 88) = off_180672FA0;
  *(_QWORD *)(a1 + 96) = off_180673008;
  *(_QWORD *)(a1 + 104) = off_180673808;
  *(_QWORD *)(a1 + 112) = off_180673230;
  *(_QWORD *)(a1 + 120) = off_180673830;
  *(_QWORD *)(a1 + 128) = off_180673280;
  *(_QWORD *)(a1 + 136) = off_180673858;
  *(_QWORD *)(a1 + 152) = off_180674198;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = a2;
  *(_DWORD *)(a1 + 212) = a4;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v14 = a5;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = v14;
  sub_180007414((_QWORD *)(a1 + 272));
  v15 = a7;
  *(_QWORD *)(a1 + 280) = a7;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 296) = off_180612C68;
  sub_180132484((_QWORD *)(a1 + 312), 16LL, 2, (__int64 (__fastcall *)(_QWORD *))sub_180163C90);
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = off_180612C68;
  v16 = (__int64 *)(a1 + 640);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 360) = off_180612C68;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = -1;
  *(_DWORD *)(a1 + 384) = -1;
  *(_DWORD *)(a1 + 388) = 1;
  *(_DWORD *)(a1 + 392) = 1;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_DWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_WORD *)(a1 + 504) = 0;
  *(_QWORD *)(a1 + 508) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_QWORD *)(a1 + 544) = off_180612C68;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_DWORD *)(a1 + 592) = 0;
  *(_QWORD *)(a1 + 596) = 31LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  sub_18033AF74(a1 + 640);
  v17 = a6;
  *(_DWORD *)(a1 + 840) = 0;
  *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
  *(_DWORD *)(a1 + 848) = -1;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_QWORD *)(a1 + 864) = 0LL;
  *(_QWORD *)(a1 + 872) = 0LL;
  *(_QWORD *)(a1 + 880) = 0LL;
  *(_QWORD *)(a1 + 888) = 0LL;
  *(_QWORD *)(a1 + 896) = 0LL;
  *(_QWORD *)(a1 + 904) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_QWORD *)(a1 + 944) = 0LL;
  *(_QWORD *)(a1 + 952) = 0LL;
  *(_QWORD *)(a1 + 960) = 0LL;
  *(_QWORD *)(a1 + 968) = 0LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_QWORD *)(a1 + 984) = 0LL;
  *(_QWORD *)(a1 + 992) = 0LL;
  *(_QWORD *)(a1 + 1000) = 0LL;
  *(_DWORD *)(a1 + 1016) = v17;
  *(_DWORD *)(a1 + 1020) = v17;
  *(_QWORD *)(a1 + 1008) = 0LL;
  *(_QWORD *)(a1 + 1024) = off_180676778;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1032) = off_180612C68;
  *(_QWORD *)(a1 + 1048) = off_180612C68;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 1080033280LL;
  *(_QWORD *)(a1 + 1088) = 0LL;
  *(_QWORD *)(a1 + 1100) = 0LL;
  *(_QWORD *)(a1 + 1108) = 0LL;
  *(_WORD *)(a1 + 1116) = 0;
  *(_DWORD *)(a1 + 1120) = 0;
  *(_DWORD *)(a1 + 1096) = 0;
  *(_QWORD *)(a1 + 1128) = 0LL;
  *(_QWORD *)(a1 + 1136) = 0LL;
  *(_QWORD *)(a1 + 1144) = 0LL;
  *(_QWORD *)(a1 + 1152) = 0LL;
  *(_QWORD *)(a1 + 1160) = 0LL;
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_QWORD *)(a1 + 1176) = 1088421888LL;
  *(_BYTE *)(a1 + 1184) = 0;
  *(_DWORD *)(a1 + 1188) = -1;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_DWORD *)(a1 + 1200) = 0;
  *(_QWORD *)(a1 + 1208) = 0LL;
  *(_QWORD *)(a1 + 1216) = 0LL;
  *(_QWORD *)(a1 + 1224) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1240) = 0LL;
  *(_QWORD *)(a1 + 1248) = 0LL;
  *(_QWORD *)(a1 + 1256) = 0LL;
  *(_QWORD *)(a1 + 1264) = 0LL;
  *(_QWORD *)(a1 + 1272) = 1109393408LL;
  *(_DWORD *)(a1 + 1280) = 0;
  *(_QWORD *)(a1 + 1304) = 0LL;
  *(_QWORD *)(a1 + 1296) = off_180612C68;
  *(_DWORD *)(a1 + 1312) = 4;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1320) = off_180612C68;
  *(_DWORD *)(a1 + 1340) = 0x10000;
  *(_DWORD *)(a1 + 1344) = 1;
  *(_QWORD *)(a1 + 1348) = 0x10000LL;
  *(_QWORD *)(a1 + 1356) = 0LL;
  *(_DWORD *)(a1 + 1364) = 0;
  *(_DWORD *)(a1 + 1368) = 1;
  *(_BYTE *)(a1 + 1372) = 0;
  *(_QWORD *)(a1 + 1376) = 0LL;
  RegisterPVLBehaviorFactory();
  v19 = qword_180761C28;
  if ( (*(_DWORD *)(a1 + 208) & 0x8000) != 0 )
    v19 = a1;
  qword_180761C28 = v19;
  if ( *v16 != v13 )
  {
    if ( a1 != -88 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(a1 + 88);
    a5 = *v16;
    *v16 = v13;
    sub_180008184(&a5);
  }
  *(_BYTE *)(a1 + 1350) = sub_1802CA70C(v19, (const WCHAR *)L"LauncherGridControl_EnableAutoZoom", 1, v18);
  *(_DWORD *)(a1 + 536) = sub_1802C92AC(v20, (const WCHAR *)L"LauncherGrid_MouseWheelZoom_Delta", 0x1Eu);
  *(_BYTE *)(a1 + 1351) = sub_1802CA70C(v21, (const WCHAR *)L"Tile_UseHighQualityLogoDuringZoom", 0, v22);
  *(_DWORD *)(a1 + 1280) = sub_1802C92AC(v23, (const WCHAR *)L"ModelLockTimeout", 0x28u);
  result = a1;
  *(_QWORD *)(a1 + 1284) = 0LL;
  return result;
}

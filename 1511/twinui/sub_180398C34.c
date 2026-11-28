/*
 * XREFs of sub_180398C34 @ 0x180398C34
 * Callers:
 *     sub_18039A0D8 @ 0x18039A0D8 (sub_18039A0D8.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_1802C9598 @ 0x1802C9598 (sub_1802C9598.c)
 */

__int64 __fastcall sub_180398C34(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  int v4; // eax
  float v5; // xmm7_4
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax

  sub_1802C9598(a1);
  *(_QWORD *)a1 = &off_18067DAC0;
  *(_QWORD *)(a1 + 16) = off_18067EF80;
  v3 = byte_180761D99 == 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 1LL;
  *(_WORD *)(a1 + 160) = 256;
  *(_BYTE *)(a1 + 162) = 0;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_QWORD *)(a1 + 172) = 0LL;
  *(_QWORD *)(a1 + 180) = 0LL;
  *(_QWORD *)(a1 + 188) = 0LL;
  *(_QWORD *)(a1 + 196) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  if ( v3 )
  {
    v4 = sub_18004C034(v2, 1);
    byte_180761D99 = 1;
    v5 = (float)v4 / 100.0;
    dword_180761A74 = (int)(float)((float)(int)sub_1802C92AC(v6, (const WCHAR *)L"Tile_AutoZoomRegionHeight", 0x32u) * v5);
    dword_180761A70 = (int)(float)((float)(int)sub_1802C92AC(
                                                 v7,
                                                 (const WCHAR *)L"Tile_AutoZoomRegionHeightToleranceAccidental",
                                                 5u)
                                 * v5);
    *(float *)&dword_180761A54 = (float)(int)sub_1802C92AC(v8, (const WCHAR *)L"Tile_AutoZoomEnterDelay", 0xC8u)
                               / 1000.0;
    *(float *)&dword_180761A50 = (float)(int)sub_1802C92AC(
                                               v9,
                                               (const WCHAR *)L"Tile_AutoZoomEnterDelayAccidental",
                                               0x258u)
                               / 1000.0;
    *(float *)&dword_180761A5C = (float)(int)sub_1802C92AC(v10, (const WCHAR *)L"Tile_AutoZoomLeaveDelay", 0xFAu)
                               / 1000.0;
    *(float *)&dword_180761A58 = (float)(int)sub_1802C92AC(
                                               v11,
                                               (const WCHAR *)L"Tile_AutoZoomDisplacementCheckpointInterval",
                                               0x1Eu)
                               / 1000.0;
    dword_180761A64 = (int)(float)((float)(int)sub_1802C92AC(
                                                 v12,
                                                 (const WCHAR *)L"Tile_AutoZoomEnterMaxDisplacement",
                                                 1u)
                                 * v5);
    dword_180761A60 = (int)(float)((float)(int)sub_1802C92AC(
                                                 v13,
                                                 (const WCHAR *)L"Tile_AutoZoomLeaveMaxDisplacement",
                                                 1u)
                                 * v5);
    dword_180761A6C = (int)(float)((float)(int)sub_1802C92AC(
                                                 v14,
                                                 (const WCHAR *)L"Tile_ReflowMinimumDistanceFromTouchRearrangeStart",
                                                 0x14u)
                                 * v5);
    dword_180761A68 = (int)(float)((float)(int)sub_1802C92AC(
                                                 v15,
                                                 (const WCHAR *)L"Tile_ReflowMinimumDistanceFromTouchRearrangeStartMaximumDelay",
                                                 0x96u)
                                 * v5);
  }
  result = a1;
  *(_BYTE *)(a1 + 126) = 1;
  return result;
}

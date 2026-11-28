/*
 * XREFs of sub_1802C9598 @ 0x1802C9598
 * Callers:
 *     sub_18032D7E4 @ 0x18032D7E4 (sub_18032D7E4.c)
 *     sub_180398C34 @ 0x180398C34 (sub_180398C34.c)
 *     sub_1803A2BD4 @ 0x1803A2BD4 (sub_1803A2BD4.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_1802C9528 @ 0x1802C9528 (sub_1802C9528.c)
 */

__int64 __fastcall sub_1802C9598(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  float v4; // xmm6_4
  __int64 v5; // rcx

  sub_1802C9528(a1);
  *(_QWORD *)a1 = &off_18066E320;
  *(_QWORD *)(a1 + 16) = off_18067E728;
  v3 = byte_180761A3C == 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 50) = 0;
  *(_QWORD *)(a1 + 52) = 0LL;
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 16777217;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_WORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 126) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_BYTE *)(a1 + 136) = 0;
  if ( v3 )
  {
    byte_180761A3C = 1;
    v4 = (float)(int)sub_18004C034(v2, 0) / 100.0;
    dword_180761A40 = (int)(float)((float)(int)sub_1802C92AC(v5, (const WCHAR *)L"Tile_AutoScrollRegionWidth", 0x78u)
                                 * v4);
  }
  return a1;
}

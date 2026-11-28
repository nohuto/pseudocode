/*
 * XREFs of sub_18033D464 @ 0x18033D464
 * Callers:
 *     sub_18033AF74 @ 0x18033AF74 (sub_18033AF74.c)
 * Callees:
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 */

__int64 __fastcall sub_18033D464(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = off_1806767C8;
  *(_QWORD *)(a1 + 20) = 31LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 92) = -1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 1043005964;
  v2 = sub_1802C92AC(a1, (const WCHAR *)L"TileSweepAnimationWait", 0x1F4u);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 116) = 0;
  *(float *)(a1 + 112) = (float)v2 / 1000.0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = off_180612C68;
  result = a1;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}

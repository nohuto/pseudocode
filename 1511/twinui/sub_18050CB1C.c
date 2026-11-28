/*
 * XREFs of sub_18050CB1C @ 0x18050CB1C
 * Callers:
 *     sub_18050C52C @ 0x18050C52C (sub_18050C52C.c)
 * Callees:
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_1801407C8 @ 0x1801407C8 (sub_1801407C8.c)
 *     sub_18050CA6C @ 0x18050CA6C (sub_18050CA6C.c)
 */

__int64 __fastcall sub_18050CB1C(__int64 a1)
{
  LANGID ThreadUILanguage; // ax
  int v3; // eax
  _QWORD *v4; // rax

  sub_18050CA6C(a1);
  *(_QWORD *)a1 = &off_18069CEA0;
  *(_QWORD *)(a1 + 16) = off_18069CE68;
  *(_QWORD *)(a1 + 24) = off_18069CF60;
  *(_QWORD *)(a1 + 32) = off_18069CF40;
  *(_QWORD *)(a1 + 40) = off_18069CEF0;
  *(_QWORD *)(a1 + 48) = off_18069CED0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  sub_1801407C8(a1 + 152);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 1LL;
  *(_BYTE *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_BYTE *)(a1 + 288) = 0;
  ThreadUILanguage = GetThreadUILanguage();
  v3 = sub_18005CB94(ThreadUILanguage);
  *(_WORD *)(a1 + 290) = 0;
  *(_BYTE *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 296) = 0;
  *(_BYTE *)(a1 + 289) = v3 != 0;
  v4 = sub_18004880C();
  sub_18010D3A4(a1 + 304, v4[1], (__int64)"TMAppArrange");
  *(_QWORD *)(a1 + 304) = off_18069D188;
  return a1;
}

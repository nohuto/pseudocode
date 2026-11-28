/*
 * XREFs of sub_180542204 @ 0x180542204
 * Callers:
 *     sub_180541D44 @ 0x180541D44 (sub_180541D44.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_180542204(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx

  sub_1800CBDA0(a1);
  *(_QWORD *)(a1 + 8) = off_18069F9E0;
  *(_QWORD *)a1 = off_18069F888;
  *(_QWORD *)(a1 + 16) = off_1806805D8;
  *(_QWORD *)(a1 + 24) = off_18066A240;
  *(_QWORD *)(a1 + 32) = off_18069F5F0;
  *(_QWORD *)(a1 + 72) = *v4;
  *(_QWORD *)(a1 + 80) = v4[1];
  sub_180007414((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 24);
  return a1;
}

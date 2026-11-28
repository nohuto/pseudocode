/*
 * XREFs of sub_1803C85C4 @ 0x1803C85C4
 * Callers:
 *     sub_1803C8310 @ 0x1803C8310 (sub_1803C8310.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 *     sub_1803C86C4 @ 0x1803C86C4 (sub_1803C86C4.c)
 */

__int64 __fastcall sub_1803C85C4(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rdx

  sub_1800CBDA0(a1);
  *(_QWORD *)(a1 + 8) = off_18069F9E0;
  *(_QWORD *)a1 = off_180680E60;
  *(_QWORD *)(a1 + 16) = off_1806805D8;
  *(_QWORD *)(a1 + 24) = off_18066A240;
  *(_QWORD *)(a1 + 32) = off_18069F5F0;
  *(_QWORD *)(a1 + 72) = *v6;
  sub_180007414((_QWORD *)(a1 + 72));
  sub_1803C86C4(a1 + 80, a2 + 8);
  *(_BYTE *)(a1 + 400) = *(_BYTE *)(a2 + 328);
  *(_QWORD *)(a1 + 408) = *a3;
  return a1;
}

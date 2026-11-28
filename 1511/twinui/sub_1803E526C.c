/*
 * XREFs of sub_1803E526C @ 0x1803E526C
 * Callers:
 *     sub_1803E515C @ 0x1803E515C (sub_1803E515C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180112D90 @ 0x180112D90 (sub_180112D90.c)
 */

__int64 __fastcall sub_1803E526C(__int64 a1, __int64 a2)
{
  sub_180112D90(a1);
  *(_QWORD *)a1 = off_180682B10;
  *(_QWORD *)(a1 + 24) = off_180682AF0;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 56));
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 28);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 32);
  sub_180007414((_QWORD *)(a1 + 72));
  return a1;
}

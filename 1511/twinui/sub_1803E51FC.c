/*
 * XREFs of sub_1803E51FC @ 0x1803E51FC
 * Callers:
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1803E51FC(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, _DWORD *a6, _QWORD *a7)
{
  _QWORD *v9; // rcx

  *(_QWORD *)a1 = *a2;
  v9 = (_QWORD *)(a1 + 8);
  *v9 = *a3;
  sub_180007414(v9);
  *(_QWORD *)(a1 + 16) = *a4;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *a5;
  *(_DWORD *)(a1 + 28) = *a6;
  *(_QWORD *)(a1 + 32) = *a7;
  sub_180007414((_QWORD *)(a1 + 32));
  return a1;
}

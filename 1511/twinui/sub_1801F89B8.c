/*
 * XREFs of sub_1801F89B8 @ 0x1801F89B8
 * Callers:
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1801F89B8(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        _DWORD *a4,
        _BYTE *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  *(_QWORD *)a1 = *a2;
  *a2 = 0LL;
  *(_OWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 24) = *a4;
  *(_BYTE *)(a1 + 28) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  *(_QWORD *)(a1 + 40) = *a7;
  *a7 = 0LL;
  *(_QWORD *)(a1 + 48) = *a8;
  *(_QWORD *)(a1 + 56) = *a9;
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}

/*
 * XREFs of sub_1801F8FEC @ 0x1801F8FEC
 * Callers:
 *     sub_1801F8684 @ 0x1801F8684 (sub_1801F8684.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1801F8FEC(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = off_18065E870;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a1 + 24);
  *v4 = *(_QWORD *)(a2 + 16);
  sub_180007414(v4);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  return a1;
}

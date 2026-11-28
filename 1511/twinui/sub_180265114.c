/*
 * XREFs of sub_180265114 @ 0x180265114
 * Callers:
 *     sub_1802649B0 @ 0x1802649B0 (sub_1802649B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18026113C @ 0x18026113C (sub_18026113C.c)
 *     sub_180264F3C @ 0x180264F3C (sub_180264F3C.c)
 */

__int64 __fastcall sub_180265114(__int64 a1, int a2, int a3)
{
  int v6; // edi
  int v7; // ebx
  int *v8; // rsi
  int v9; // eax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BC80);
  sub_180008184((__int64 *)(a1 + 56));
  v6 = 0;
  v7 = sub_18026113C((_QWORD *)(a1 + 56));
  if ( v7 >= 0 )
  {
    v8 = (int *)&unk_1806B0370;
    do
    {
      if ( (unsigned __int64)v6 >= 8 )
        break;
      v9 = sub_180264F3C(a1, *v8, a2, a3);
      ++v6;
      ++v8;
      v7 = v9;
    }
    while ( v9 >= 0 );
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659CB0);
  return (unsigned int)v7;
}

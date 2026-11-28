/*
 * XREFs of sub_1805C1E60 @ 0x1805C1E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1805BDB58 @ 0x1805BDB58 (sub_1805BDB58.c)
 *     sub_1805C2E20 @ 0x1805C2E20 (sub_1805C2E20.c)
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 *     sub_1805C50E0 @ 0x1805C50E0 (sub_1805C50E0.c)
 */

__int64 __fastcall sub_1805C1E60(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // rsi
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // ebp
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  _QWORD *v13; // rax
  __int128 v15; // [rsp+20h] [rbp-28h]
  char v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_DWORD *)(a1 + 108);
  *(_WORD *)(a1 + 536) = 0;
  *(_DWORD *)(a1 + 540) = a2[1];
  if ( *(_BYTE *)(a1 + 255) )
  {
    v6 = 100;
    if ( *a3 >= a3[1] )
      v6 = 120;
    v7 = sub_18004C034(120LL, 0);
    v8 = MulDiv(v6, v7, 100);
    *(_DWORD *)(a1 + 528) = v8 + *(_DWORD *)(a1 + 232);
    *(_DWORD *)(a1 + 532) = v8;
  }
  else
  {
    *(_DWORD *)(a1 + 528) = *(_DWORD *)(a1 + 256);
    *(_DWORD *)(a1 + 532) = *(_DWORD *)(a1 + 260);
  }
  v9 = a2[1] - v3[35] - v3[34] - v3[26];
  if ( v9 < 0 )
    v9 = 0;
  v10 = *(_DWORD *)sub_1805C508C(v3, &v16, (unsigned int)v9);
  v11 = sub_1805C2E20(*(unsigned int *)(a1 + 540), v3);
  if ( *(_BYTE *)(a1 + 221) )
  {
    v12 = v3[40] <= 1u ? v3[8] + v3[42] : v3[42] + v3[44];
    if ( v11 >= v12 )
      *(_BYTE *)(a1 + 536) = 1;
  }
  if ( *(_BYTE *)(a1 + 220) )
  {
    sub_1805C50E0(v3, &v16, (unsigned int)v9);
    sub_1805BDB58();
  }
  if ( (signed int)v10 > *(_DWORD *)(a1 + 32) )
  {
    v10 = *(_DWORD *)(a1 + 32);
    *(_BYTE *)(a1 + 536) = 1;
  }
  if ( *(_BYTE *)(a1 + 240) )
    *(_BYTE *)(a1 + 537) = 1;
  v13 = (_QWORD *)sub_1805C5058(v3, &v16, v10);
  LODWORD(v15) = *a2;
  *(_QWORD *)((char *)&v15 + 4) = *v13;
  LODWORD(v13) = HIDWORD(*v13);
  *(_QWORD *)(a1 + 96) = v15;
  *(_DWORD *)(a1 + 104) = (_DWORD)v13;
  if ( *(_BYTE *)(a1 + 220) )
    sub_1805BDB58();
  return sub_1805C2D64(a1);
}

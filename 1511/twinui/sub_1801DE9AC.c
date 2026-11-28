/*
 * XREFs of sub_1801DE9AC @ 0x1801DE9AC
 * Callers:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_180280FE0 @ 0x180280FE0 (sub_180280FE0.c)
 *     sub_180281418 @ 0x180281418 (sub_180281418.c)
 * Callees:
 *     sub_180025644 @ 0x180025644 (sub_180025644.c)
 */

HRESULT __fastcall sub_1801DE9AC(__int64 a1, char a2)
{
  __int64 v4; // rdx

  sub_180025644(a1, a2);
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 168) )
      goto LABEL_8;
    KillTimer(*(HWND *)(a1 + 136), 1uLL);
    *(_QWORD *)(a1 + 168) = 0LL;
LABEL_6:
    if ( a2 )
      goto LABEL_7;
LABEL_8:
    LOBYTE(v4) = 1;
    return sub_1801DE930(a1, v4);
  }
  if ( !*(_QWORD *)(a1 + 168) )
  {
    *(_QWORD *)(a1 + 168) = SetTimer(*(HWND *)(a1 + 136), 1uLL, 0xC8u, 0LL);
    goto LABEL_6;
  }
LABEL_7:
  *(_BYTE *)(a1 + 150) = 0;
  *(_DWORD *)(a1 + 196) = 0x80000000;
  *(_DWORD *)(a1 + 192) = 0x80000000;
  GetAsyncKeyState(1);
  GetAsyncKeyState(2);
  GetAsyncKeyState(4);
  v4 = 0LL;
  return sub_1801DE930(a1, v4);
}

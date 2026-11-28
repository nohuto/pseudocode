/*
 * XREFs of sub_18036256C @ 0x18036256C
 * Callers:
 *     sub_180363540 @ 0x180363540 (sub_180363540.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180364CA0 @ 0x180364CA0 (sub_180364CA0.c)
 */

__int64 __fastcall sub_18036256C(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5, __int64 a6)
{
  int v10; // edi
  __int64 v11; // rsi
  __int64 v12; // rcx
  _BYTE *v13; // rsi
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 65) )
  {
    v10 = -2147221503;
    if ( (qword_18075F640 & 0x40) != 0 )
      sub_180050F78(a1, &stru_18065AF70, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
    goto LABEL_19;
  }
  v16 = 0LL;
  *(_DWORD *)(a1 + 65) = 257;
  v10 = sub_180364CA0(&a6);
  if ( v10 < 0 )
    goto LABEL_19;
  v11 = a6;
  v10 = sub_18036147C(a1, a2, (__int64)&unk_180678B00, 0, a6, &v16);
  if ( v11 )
    sub_1801DC490(v11);
  v13 = (_BYTE *)v16;
  if ( v10 >= 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v16 + 48) + 8LL) <= 3u )
      *(_BYTE *)(a1 + 64) = 1;
    if ( !*(_BYTE *)(a1 + 64) || !v13[24] )
      goto LABEL_14;
    v10 = -2147221503;
    if ( (qword_18075F640 & 0x40) != 0 )
    {
      sub_180050F78(v12, &stru_180659070, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
LABEL_14:
      if ( v10 >= 0 && !a5 )
      {
        *(_QWORD *)(a1 + 80) = v13;
        v14 = sub_180361588(a1, a2, a3, a4, 0LL, 0LL);
        *(_QWORD *)(a1 + 80) = 0LL;
        v10 = v14;
      }
    }
  }
  if ( v13 )
    sub_1801E3A30(v13, 1);
LABEL_19:
  result = (unsigned int)v10;
  *(_BYTE *)(a1 + 66) = 0;
  return result;
}

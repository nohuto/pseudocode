/*
 * XREFs of sub_180393ED0 @ 0x180393ED0
 * Callers:
 *     sub_180393714 @ 0x180393714 (sub_180393714.c)
 * Callees:
 *     sub_1803934D0 @ 0x1803934D0 (sub_1803934D0.c)
 */

char __fastcall sub_180393ED0(__int64 a1, int a2, void *a3, __int64 a4)
{
  char result; // al
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  result = (char)a3;
  if ( a2 == 536 )
    return sub_180393BF0(a1, (__int64)a3, a4);
  if ( *(_BYTE *)(a1 + 96) || !*(_BYTE *)(a1 + 59) )
    return sub_1803934D0((_QWORD *)a1, a2, (__int64)a3, a4);
  v5 = a2 - 1025;
  if ( !v5 )
    return sub_180393D80(a1, (__int64)a3, a4);
  v6 = v5 - 1;
  if ( !v6 )
    return sub_180393A28(a1, (__int64)a3, a4);
  v7 = v6 - 1;
  if ( !v7 )
    return sub_180393C8C(a1, a3, a4);
  v8 = v7 - 1;
  if ( !v8 )
    return sub_180393B68(a1, a3);
  v9 = v8 - 1;
  if ( !v9 )
    return sub_180393CF4(a1, a3);
  v10 = v9 - 2;
  if ( !v10 )
    return sub_180393964(a1, a3);
  if ( v10 == 1 )
    return sub_1803938D8(a1, a3);
  return result;
}

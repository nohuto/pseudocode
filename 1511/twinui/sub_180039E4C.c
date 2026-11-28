/*
 * XREFs of sub_180039E4C @ 0x180039E4C
 * Callers:
 *     sub_180039DB8 @ 0x180039DB8 (sub_180039DB8.c)
 * Callees:
 *     sub_18003A060 @ 0x18003A060 (sub_18003A060.c)
 */

__int64 __fastcall sub_180039E4C(_DWORD *a1, int *a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  int v7; // r8d
  int v8; // edi
  int v9; // r10d
  int v10; // esi
  int v11; // r9d
  int v12; // eax
  _DWORD *v13; // r11
  _DWORD v15[4]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v16[6]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a2;
  v7 = a2[2];
  v8 = a1[4];
  v9 = v7 - *a2;
  v10 = a2[1];
  v11 = a2[3];
  v16[0] = *a1;
  v16[1] = a1[1];
  v16[2] = a1[2];
  v16[3] = a1[3];
  v15[0] = v5;
  v15[1] = v10;
  v15[2] = v7;
  v15[3] = v11;
  if ( v9 >= 320 * v8 / 100 && v9 < 500 * v8 / 100 )
  {
    *a4 = 2;
  }
  else if ( v7 - v5 < v11 - v10 )
  {
    *a4 = 3;
  }
  else
  {
    v12 = sub_18003A060(v16, v15, a3);
    *v13 = v12 != 1;
  }
  return 0LL;
}

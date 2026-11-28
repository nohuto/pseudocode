/*
 * XREFs of sub_18045CEEC @ 0x18045CEEC
 * Callers:
 *     sub_18045FF24 @ 0x18045FF24 (sub_18045FF24.c)
 * Callees:
 *     sub_18045C660 @ 0x18045C660 (sub_18045C660.c)
 *     sub_180460058 @ 0x180460058 (sub_180460058.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

bool __fastcall sub_18045CEEC(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // esi
  int v6; // r13d
  int v7; // r15d
  int v8; // edi
  HWND v9; // rcx

  v4 = 1;
  v5 = sub_18045C660(a1);
  v6 = sub_180547AA0(a2);
  v7 = 0;
  do
  {
    if ( v7 > 2 )
      break;
    v4 = sub_180460058(a1, v5, a2, 1LL);
    if ( v4 == 1 )
    {
      v8 = v5 + v6;
      if ( (int)(v5 + v6) >= 0 )
      {
        if ( v8 > 2 )
          v8 = 0;
      }
      else
      {
        v8 = 2;
      }
      if ( v5 == 2 )
      {
        v9 = *(HWND *)(a1 + 688);
        *(_BYTE *)(a1 + 1139) = 1;
        SetFocus(v9);
        *(_BYTE *)(a1 + 1139) = 0;
      }
      v5 = v8;
    }
    ++v7;
  }
  while ( v4 == 1 );
  return v4 == 0;
}

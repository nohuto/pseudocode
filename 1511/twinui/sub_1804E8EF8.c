/*
 * XREFs of sub_1804E8EF8 @ 0x1804E8EF8
 * Callers:
 *     sub_1804E8DF4 @ 0x1804E8DF4 (sub_1804E8DF4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804E8EF8(int a1, int a2)
{
  int v2; // r8d
  _DWORD *v3; // r11
  int v4; // r9d
  int v5; // r10d

  v2 = -1;
  v3 = &unk_1806D3358;
  v4 = -1;
  v5 = 0;
  do
  {
    if ( v2 != -1 && v4 != -1 )
      break;
    if ( *v3 == a1 )
      v2 = v5;
    if ( *v3 == a2 )
      v4 = v5;
    ++v5;
    ++v3;
  }
  while ( (unsigned __int64)v5 < 5 );
  return v2 < v4;
}

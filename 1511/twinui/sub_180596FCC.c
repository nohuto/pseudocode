/*
 * XREFs of sub_180596FCC @ 0x180596FCC
 * Callers:
 *     sub_180597118 @ 0x180597118 (sub_180597118.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180596FCC(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  int v5; // [rsp+10h] [rbp+10h]

  v5 = a1;
  v2 = 400;
  if ( 20 * ((int)(16300 * (int)a2 / 0x6900u + 16300 * HIDWORD(a2) / 0x6900u) / 2 / 0x14u) )
    v2 = 20 * ((int)(16300 * (int)a2 / 0x6900u + 16300 * HIDWORD(a2) / 0x6900u) / 2 / 0x14u);
  if ( (int)a1 <= SHIDWORD(a1) )
  {
    LODWORD(a1) = HIDWORD(a1);
    v3 = v5;
  }
  else
  {
    v3 = HIDWORD(a1);
  }
  if ( v2 <= 0x64 )
    return 100;
  do
  {
    if ( 100 * v3 / v2 >= 0x180 && 100 * (int)a1 / v2 >= 0x280 )
      break;
    v2 -= 20;
  }
  while ( v2 > 0x64 );
  if ( v2 <= 0x64 )
    return 100;
  return v2;
}

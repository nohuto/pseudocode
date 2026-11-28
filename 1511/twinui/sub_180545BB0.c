/*
 * XREFs of sub_180545BB0 @ 0x180545BB0
 * Callers:
 *     sub_18054621C @ 0x18054621C (sub_18054621C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180545BB0(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(_DWORD *)(a1 + 224);
  if ( v1 > 0xD )
  {
    if ( v1 == 14 )
      return 2;
    if ( v1 <= 0x2D )
      return 6;
    if ( v1 <= 0x2F )
      return 2;
    if ( v1 - 49 <= 1 )
      return 5;
    return 6;
  }
  if ( v1 == 13 )
    return 4;
  if ( v1 == 8 )
    return 1;
  if ( v1 <= 8 )
    return 6;
  if ( v1 <= 0xA )
    return 0;
  else
    return 3;
}

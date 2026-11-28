/*
 * XREFs of sub_1805AE3B0 @ 0x1805AE3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805B00BC @ 0x1805B00BC (sub_1805B00BC.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 */

__int64 __fastcall sub_1805AE3B0(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned __int8)sub_1805B00BC() )
  {
    *a2 = 1;
    return (unsigned int)sub_1805B05A4(a1, 0LL, 0LL);
  }
  else
  {
    *a2 = 0;
  }
  return v4;
}

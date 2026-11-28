/*
 * XREFs of sub_1802444A0 @ 0x1802444A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180250A5C @ 0x180250A5C (sub_180250A5C.c)
 */

__int64 __fastcall sub_1802444A0(__int64 a1)
{
  int v2; // ebx

  v2 = sub_180245D48(a1 - 112);
  if ( v2 >= 0 )
    sub_180250A5C(*(_QWORD *)(a1 + 104));
  return (unsigned int)v2;
}

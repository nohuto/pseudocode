/*
 * XREFs of sub_1805B023C @ 0x1805B023C
 * Callers:
 *     sub_1805ACA4C @ 0x1805ACA4C (sub_1805ACA4C.c)
 *     sub_1805AFA00 @ 0x1805AFA00 (sub_1805AFA00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1805B023C(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    sub_180008184((__int64 *)(a2 + 16));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}

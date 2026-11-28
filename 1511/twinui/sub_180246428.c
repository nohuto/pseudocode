/*
 * XREFs of sub_180246428 @ 0x180246428
 * Callers:
 *     sub_1802412F0 @ 0x1802412F0 (sub_1802412F0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180246428(_QWORD *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rdi
  char v4; // si

  v1 = a1[1];
  if ( v1 == -1LL )
  {
    if ( *a1 )
    {
      do
        ++v1;
      while ( *(_WORD *)(*a1 + 2 * v1) );
    }
    else
    {
      v1 = 0LL;
    }
  }
  v3 = 0LL;
  if ( !v1 )
    return 0;
  v4 = 1;
  do
  {
    if ( !wcschr(asc_1806ACFA8, *(_WORD *)(*a1 + 2 * v3)) )
      break;
    ++v3;
  }
  while ( v3 < v1 );
  if ( !v3 || v3 != v1 )
    return 0;
  return v4;
}

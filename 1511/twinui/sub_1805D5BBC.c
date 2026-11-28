/*
 * XREFs of sub_1805D5BBC @ 0x1805D5BBC
 * Callers:
 *     sub_1805D4EC0 @ 0x1805D4EC0 (sub_1805D4EC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805D5BBC(_QWORD *a1, const WCHAR *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*a1 + 8 * v3) + 16LL), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= a1[1] )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}

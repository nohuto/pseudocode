/*
 * XREFs of GetSortNodeFromToken @ 0x1800392BC
 * Callers:
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortNodeFromToken(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // r8d

  v1 = 0LL;
  if ( (int)a1 == a1 )
  {
    v2 = (int)a1 >> 16;
    if ( ((unsigned __int16)a1 & 0x7FFFu) < 0x80 && v2 >= 1 )
    {
      _mm_lfence();
      if ( (a1 & 0x8000) != 0 )
        v1 = g_pSortGuidHash[a1 & 0x7FFF];
      else
        v1 = g_pSortHash[a1 & 0x7FFF];
      while ( v1 && v2 > 1 )
      {
        v1 = *(_QWORD *)(v1 + 8);
        --v2;
      }
    }
  }
  return v1;
}

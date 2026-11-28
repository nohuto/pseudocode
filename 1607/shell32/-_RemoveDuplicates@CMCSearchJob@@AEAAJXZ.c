/*
 * XREFs of ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18048076C
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1804802E0 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047EB68 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCSearchJob::_RemoveDuplicates(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  int i; // edi
  _DWORD *ItemPtr; // rsi
  _DWORD *v7; // r8
  unsigned int v8; // eax

  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
    g_pfn_DSA_Sort(v2, s_MatchSortByCandidate, 0LL);
  v3 = (int *)*((_QWORD *)this + 7);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = v4 - 1; (unsigned int)CMCJob::CanContinue((HANDLE *)this) && i >= 1; --i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), i - 1);
    v7 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), i);
    if ( !(unsigned int)((*(_QWORD *)ItemPtr - *(_QWORD *)v7) / 24LL) )
    {
      v8 = v7[2];
      if ( ItemPtr[2] < v8 )
        v8 = ItemPtr[2];
      ItemPtr[2] = v8;
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 7), i);
    }
  }
  return (unsigned int)CMCJob::CanContinue((HANDLE *)this) == 0 ? 0x80004004 : 0;
}

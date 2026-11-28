/*
 * XREFs of ?CanCategorizeOnSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@@Z @ 0x18015D520
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCategoryProvider::CanCategorizeOnSCID(CCategoryProvider *this, const struct _tagpropertykey *a2)
{
  struct _DSA *v2; // rax
  __int64 v6; // rax
  int v7; // ebx
  _QWORD *ItemPtr; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( !v2 )
    return 0LL;
  v7 = 0;
  if ( *(int *)v2 <= 0 )
    return 0LL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v2, v7);
    if ( *((_DWORD *)ItemPtr + 4) == a2->pid )
    {
      v6 = *ItemPtr - *(_QWORD *)&a2->fmtid.Data1;
      if ( *ItemPtr == *(_QWORD *)&a2->fmtid.Data1 )
        v6 = ItemPtr[1] - *(_QWORD *)a2->fmtid.Data4;
      if ( !v6 )
        break;
    }
    v2 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( ++v7 >= *(_DWORD *)v2 )
      return 0LL;
  }
  return 1LL;
}

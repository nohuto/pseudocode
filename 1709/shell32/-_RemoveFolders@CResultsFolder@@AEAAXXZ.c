/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18034E778
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18034C00C (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x18034DB10 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18034E6C0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     DPA_DeleteAllPtrs @ 0x1804B4E70 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  int *v2; // rax
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rsi
  __int64 *Ptr; // rax
  __int64 *v7; // rbp
  struct _DPA *v8; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CoTaskMemFree(*((LPVOID *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (int *)*((_QWORD *)this + 19);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      Ptr = (__int64 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 19), v5);
      v7 = Ptr;
      if ( Ptr )
      {
        SafeRelease<IUpdatableItemSet>(Ptr);
        LocalFree(v7);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v8 )
    g_pfn_DPA_DeleteAllPtrs(v8);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}

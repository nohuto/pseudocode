/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x180003B9C
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003CC0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

void __fastcall CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(CImagePrefetchWorkItem *this)
{
  int *v1; // rax
  int v3; // ebx
  int i; // edi
  _QWORD *ItemPtr; // rax
  __int64 v6; // rcx

  v1 = (int *)*((_QWORD *)this + 9);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  for ( i = 0; i < v3; ItemPtr[7] = v6 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i++);
    v6 = ItemPtr[6];
    ItemPtr[6] = 0LL;
  }
}

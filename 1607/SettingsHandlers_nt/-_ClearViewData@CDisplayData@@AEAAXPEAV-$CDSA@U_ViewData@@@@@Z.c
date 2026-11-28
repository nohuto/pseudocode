/*
 * XREFs of ?_ClearViewData@CDisplayData@@AEAAXPEAV?$CDSA@U_ViewData@@@@@Z @ 0x1800DDB00
 * Callers:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800DD634 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800DDA54 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1802912C0 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

int __fastcall CDisplayData::_ClearViewData(__int64 a1, struct _DSA **a2)
{
  int i; // ebx
  struct _DSA *v4; // rcx
  int result; // eax
  _DWORD *ItemPtr; // rax
  _DWORD *v7; // rsi
  void *v8; // rcx

  for ( i = 0; ; ++i )
  {
    v4 = *a2;
    result = *a2 ? *(_DWORD *)v4 : 0;
    if ( i >= result )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, i);
    v7 = ItemPtr;
    if ( ItemPtr )
    {
      ItemPtr[37] = 0;
      v8 = (void *)*((_QWORD *)ItemPtr + 19);
      if ( v8 )
      {
        operator delete[](v8);
        *((_QWORD *)v7 + 19) = 0LL;
      }
    }
  }
  if ( v4 )
  {
    result = DSA_Destroy(v4);
    *a2 = 0LL;
  }
  return result;
}

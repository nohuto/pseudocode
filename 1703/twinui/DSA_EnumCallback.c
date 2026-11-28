/*
 * XREFs of DSA_EnumCallback @ 0x1804B7FA0
 * Callers:
 *     DSA_DestroyCallback @ 0x1804B7F80 (DSA_DestroyCallback.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800CC950 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DSA_EnumCallback(_DSA *pdsa, int (__fastcall *pfnCB)(void *, void *), void *pData)
{
  int i; // ebx
  char *ItemPtr; // rax

  if ( pdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < pdsa->cItem; ++i )
      {
        ItemPtr = DSA_GetItemPtr(pdsa, i);
        if ( !pfnCB(ItemPtr, pData) )
          break;
      }
    }
  }
}

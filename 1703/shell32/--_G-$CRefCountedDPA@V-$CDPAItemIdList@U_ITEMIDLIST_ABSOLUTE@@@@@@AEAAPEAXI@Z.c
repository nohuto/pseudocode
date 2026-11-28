/*
 * XREFs of ??_G?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z @ 0x1804C02FC
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C0908 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180025D90 (DPA_EnumCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1804DD120 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

HDPA *__fastcall CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::`scalar deleting destructor'(HDPA *lpMem)
{
  struct _DPA *v2; // rdi

  if ( *lpMem )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = *lpMem;
      if ( *lpMem )
      {
        DPA_EnumCallback(*lpMem, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        DPA_Destroy(v2);
        *lpMem = 0LL;
        DPA_Destroy(0LL);
        *lpMem = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}

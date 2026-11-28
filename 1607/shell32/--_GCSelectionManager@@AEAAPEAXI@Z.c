/*
 * XREFs of ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x18007C820
 * Callers:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x18007C8A0 (-Release@CSelectionManager@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 */

CSelectionManager *__fastcall CSelectionManager::`scalar deleting destructor'(CSelectionManager *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CSelectionManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  CZeroInitNew::operator delete(this);
  return this;
}

/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CCB28
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003A470 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801CD32C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800A8040 (DSA_EnumCallback.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  _DWORD *v2; // rax
  struct _DSA *v3; // rcx

  if ( (*((_DWORD *)this + 200) & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 107);
    if ( v2 )
      LODWORD(v2) = *v2;
    if ( (int)v2 > 0 )
    {
      DSA_EnumCallback(*((HDSA *)this + 107), CDefView::s_DSAFreeDelaySelectCB, 0LL);
      v3 = (struct _DSA *)*((_QWORD *)this + 107);
      if ( v3 )
        g_pfn_DSA_DeleteAllItems(v3);
    }
  }
}

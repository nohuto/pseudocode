/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180159360
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B48A4 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180159778 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x18005AEE0 (DSA_EnumCallback.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B53E4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  _DWORD *v2; // rax
  struct _DSA *v3; // rcx

  if ( (*((_DWORD *)this + 200) & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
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

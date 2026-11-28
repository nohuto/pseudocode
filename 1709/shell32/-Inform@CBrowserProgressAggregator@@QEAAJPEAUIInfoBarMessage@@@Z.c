/*
 * XREFs of ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x180357310
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803573A0 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800660F8 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z @ 0x1803572E8 (-Create@-$CDPA_Base@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Inform(CBrowserProgressAggregator *this, struct IInfoBarMessage *a2)
{
  int appended; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 18)
    || CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)this + 18) )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 (HDPA *)this + 18,
                 a2);
    if ( appended >= 0 )
    {
      (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)a2 + 8LL))(a2);
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}

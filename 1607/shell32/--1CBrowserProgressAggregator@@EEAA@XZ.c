/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18009CC7C
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18009CD60 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x180090B60 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x18009B920 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18009C900 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18009D1C0 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180124398 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  _DWORD *v3; // rax
  struct _DSA *v4; // rcx
  struct _DSA *v5; // rcx
  HDPA *v6; // rbx
  struct _DSA *v7; // rcx
  PVOID ItemPtr; // rbx

  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(*((HWND *)this + 9));
  CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)((char *)this + 8));
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v3 )
      LODWORD(v3) = *v3;
    v4 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( i >= (int)v3 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, i);
    CBrowserProgressAggregatorConnector::Release(*(CBrowserProgressAggregatorConnector **)ItemPtr);
    RevokeFromGIT(*((_DWORD *)ItemPtr + 2));
  }
  if ( v4 )
    g_pfn_DSA_DeleteAllItems(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((char *)this + 64);
  v5 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<_GUID>::Destroy((char *)this + 152);
  v6 = (HDPA *)((char *)this + 144);
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((struct _DPA **)this + 18);
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( *v6 )
  {
    g_pfn_DPA_DestroyCallback(*v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v6 = 0LL;
    DPA_Destroy(0LL);
    *v6 = 0LL;
  }
}

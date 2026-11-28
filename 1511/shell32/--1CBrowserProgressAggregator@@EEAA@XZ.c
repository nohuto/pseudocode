/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800B5CA0
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800B5DE0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800B4D48 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800B5AF0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B7100 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     RevokeFromGIT @ 0x1800DC680 (RevokeFromGIT.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800DCFF4 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  _DWORD *v3; // rax
  struct _DSA *v4; // rcx
  struct _DSA *v5; // rcx
  HDPA *v6; // rbx
  struct _DSA *v7; // rcx
  CBrowserProgressAggregatorConnector **ItemPtr; // rbx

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
    ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(v4, i);
    CBrowserProgressAggregatorConnector::Release(*ItemPtr);
    RevokeFromGIT(*((unsigned int *)ItemPtr + 2));
  }
  if ( v4 )
    g_pfn_DSA_DeleteAllItems(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 8);
  v5 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 19);
  v6 = (HDPA *)((char *)this + 144);
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((char *)this + 144);
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( *v6 && !IsProcessShutdownInProgress() )
  {
    if ( *v6 )
    {
      g_pfn_DPA_DestroyCallback(*v6, CQueueItem::AppliesTo, 0LL);
      *v6 = 0LL;
      DPA_Destroy(0LL);
      *v6 = 0LL;
    }
  }
}

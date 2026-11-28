/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180087528
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180087610 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800218D8 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180022E60 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180033DAC (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180087140 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  _DWORD *v3; // rax
  struct _DSA *v4; // rcx
  struct _DSA *v5; // rcx
  struct _DPA *v6; // rcx
  struct _DSA *v7; // rcx
  struct _DPA *v8; // rcx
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
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  v5 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<_GUID>::Destroy((struct _DSA **)this + 19);
  v6 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 20) = 0LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback(v8, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 18) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
}

/*
 * XREFs of ??1CSharePointView@@EEAA@XZ @ 0x1804500C8
 * Callers:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1804501AC (--_GCSharePointView@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1804502F0 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 */

void __fastcall CSharePointView::~CSharePointView(CSharePointView *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_QWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_QWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_QWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  CSharePointView::DestroyViewWindow(this);
  if ( *((_QWORD *)this + 238) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 238);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 238) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 238) = 0LL;
      }
    }
  }
  *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 10);
}

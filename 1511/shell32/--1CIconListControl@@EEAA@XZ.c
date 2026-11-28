/*
 * XREFs of ??1CIconListControl@@EEAA@XZ @ 0x18003E72C
 * Callers:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18003DEF0 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18003DF28 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CIconListControl::~CIconListControl(CIconListControl *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  CIconListControl::_ClearValues(this);
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((char *)this + 368);
  CoTaskMemFree(*((LPVOID *)this + 45));
  if ( *((_QWORD *)this + 44) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 44);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 44) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 44) = 0LL;
      }
    }
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}

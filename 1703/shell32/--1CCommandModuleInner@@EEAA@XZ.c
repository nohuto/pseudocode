/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x180088964
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x180088A50 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x18009E160 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1860 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800E7578 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rdi
  CCommandModuleSite *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (struct _DPA **)((char *)this + 232);
  *((_QWORD *)this + 24) = &CCommandModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 29);
  if ( *((_DWORD *)this + 89) )
  {
    *((_DWORD *)this + 89) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 34);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0LL;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, _DestroyParsers, 0LL);
    *((_QWORD *)this + 30) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 328);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 304);
  v5 = (struct _DPA *)*((_QWORD *)this + 30);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 30) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 30) = 0LL;
  }
  if ( *v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v2);
  CElementWithSite::~CElementWithSite(this);
}

/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x1801180F0
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x1801181E0 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800480F0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ @ 0x1800907A0 (-Destroy@-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ.c)
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1800930B0 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180116C08 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rsi
  CCommandModuleSite *v3; // rcx
  _QWORD *v4; // rdi

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (struct _DPA **)((char *)this + 232);
  *((_QWORD *)this + 24) = &CCommandModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy((struct _DPA **)this + 29);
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
  v4 = (_QWORD *)((char *)this + 240);
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((struct _DPA **)this + 30);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 304);
  if ( *((_QWORD *)this + 30) )
  {
    g_pfn_DPA_DestroyCallback(*((HDPA *)this + 30), (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v4 = 0LL;
    DPA_Destroy(0LL);
    *v4 = 0LL;
  }
  if ( *v2 )
    CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy(v2);
  CElementWithSite::~CElementWithSite(this);
}

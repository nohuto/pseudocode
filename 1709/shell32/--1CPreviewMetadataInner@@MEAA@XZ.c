/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800256CC
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1800086C0 (--_ECPreviewMetadataInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180025508 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  CPreviewMetadataInner::_StopTimedClearPane(this);
  v2 = *((_QWORD *)this + 44);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 44) + 32LL))(*((_QWORD *)this + 44), 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 33);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  SafeRelease<IShellFolder3>((__int64 *)this + 43);
  SafeRelease<IShellItemArray>((__int64 *)this + 35);
  if ( *((_DWORD *)this + 82) )
  {
    v3 = *((_QWORD *)this + 39);
    if ( v3 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 39);
  SafeRelease<IShellFolder3>((__int64 *)this + 29);
  CElementWithSite::~CElementWithSite(this);
}

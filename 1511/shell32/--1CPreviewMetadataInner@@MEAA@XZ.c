/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180069D48
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1800098D0 (--_ECPreviewMetadataInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180069D20 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi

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
  SafeRelease<IShellItemArray>((char *)this + 264);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  SafeRelease<IShellFolder3>((char *)this + 344);
  SafeRelease<IShellItemArray>((char *)this + 280);
  if ( *((_DWORD *)this + 82) )
  {
    v3 = *((_QWORD *)this + 39);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        *((_QWORD *)this + 39),
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((char *)this + 312);
  SafeRelease<IShellFolder3>((char *)this + 232);
  CElementWithSite::~CElementWithSite(this);
}

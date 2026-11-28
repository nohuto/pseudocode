/*
 * XREFs of ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18001DC00
 * Callers:
 *     ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x18001DCD0 (--_GCPreviewTitleAreaInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CPreviewTitleAreaInner::~CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdi

  *(_QWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  v2 = *((_QWORD *)this + 38);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 136) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 32LL))(*((_QWORD *)this + 38), 0LL);
    v3 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 38) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IShellItemArray>((char *)this + 256);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 35);
  SafeRelease<IShellFolder3>((char *)this + 296);
  SafeRelease<IShellItemArray>((char *)this + 272);
  if ( *((_BYTE *)this + 241) )
  {
    v4 = *((_QWORD *)this + 29);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
        *((_QWORD *)this + 29),
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((char *)this + 232);
  CElementWithSite::~CElementWithSite(this);
}

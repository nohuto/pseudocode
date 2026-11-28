/*
 * XREFs of ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x180119888
 * Callers:
 *     ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x1801197C0 (--_GCPreviewTitleAreaInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPreviewTitleAreaInner::~CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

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
  SafeRelease<IShellItemArray>((__int64 *)this + 32);
  SafeRelease<IShellItemArray>((__int64 *)this + 35);
  SafeRelease<IShellItemArray>((__int64 *)this + 37);
  SafeRelease<IShellItemArray>((__int64 *)this + 34);
  if ( *((_BYTE *)this + 241) )
  {
    v4 = *((_QWORD *)this + 29);
    if ( v4 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
        v4,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 29);
  CElementWithSite::~CElementWithSite(this);
}

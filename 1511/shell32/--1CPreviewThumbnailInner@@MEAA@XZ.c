/*
 * XREFs of ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18001E410
 * Callers:
 *     ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x18001E4F0 (--_GCPreviewThumbnailInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18009DCA0 (--1CElementWithSite@@MEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CPreviewThumbnailInner::~CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  _QWORD *v2; // r14
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  v2 = (_QWORD *)((char *)this + 320);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
  *((_QWORD *)this + 24) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 28) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, 0LL);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v2);
  CElementWithSite::~CElementWithSite(this);
}

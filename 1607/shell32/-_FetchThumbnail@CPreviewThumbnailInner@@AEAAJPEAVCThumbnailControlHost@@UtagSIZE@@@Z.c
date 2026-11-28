/*
 * XREFs of ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x180002D74 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180115FC0 (-OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003450 (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x180116690 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18011D71C (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_FetchThumbnail(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost *a2,
        struct tagSIZE a3)
{
  struct CThumbnailControlHost *v3; // rsi
  int ThumbnailControlHost; // ebx
  struct IUnknown *v6; // rcx
  LONG v7; // eax
  struct tagSIZE v9; // [rsp+30h] [rbp-20h]
  struct CThumbnailControlHost *v10; // [rsp+38h] [rbp-18h] BYREF
  struct IFrameWorkItem *v11; // [rsp+40h] [rbp-10h] BYREF

  v9 = a3;
  v3 = a2;
  v10 = a2;
  ThumbnailControlHost = 1;
  if ( a3.cx > 0 && a3.cy > 0 )
  {
    if ( !a2 )
    {
      ThumbnailControlHost = CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v10);
      if ( ThumbnailControlHost < 0 )
        return (unsigned int)ThumbnailControlHost;
      v3 = v10;
    }
    v6 = (struct IUnknown *)*((_QWORD *)this + 26);
    v10 = 0LL;
    ThumbnailControlHost = IUnknown_QueryServiceObject(
                             v6,
                             &IID_IFrameManager,
                             &OID_FrameTaskManager,
                             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                             (void **)&v10);
    if ( ThumbnailControlHost < 0 )
      goto LABEL_12;
    v7 = *((_DWORD *)this + 71);
    if ( v7 == -1 )
    {
      v7 = *((_DWORD *)this + 70);
      if ( v7 == -1 )
      {
LABEL_9:
        v11 = 0LL;
        ThumbnailControlHost = CThumbnailControlHost::SetMaxSize(v3, v9, &v11);
        if ( !ThumbnailControlHost )
          ThumbnailControlHost = (*(__int64 (__fastcall **)(struct CThumbnailControlHost *, struct IFrameWorkItem *, char *, __int64))(*(_QWORD *)v10 + 24LL))(
                                   v10,
                                   v11,
                                   (char *)this + 328,
                                   1LL);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
LABEL_12:
        ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>(&v10);
        return (unsigned int)ThumbnailControlHost;
      }
      if ( *((_DWORD *)this + 67) )
      {
        v9.cy = *((_DWORD *)this + 70);
        goto LABEL_9;
      }
    }
    else
    {
      v9.cy = *((_DWORD *)this + 71);
    }
    v9.cx = v7;
    goto LABEL_9;
  }
  return (unsigned int)ThumbnailControlHost;
}

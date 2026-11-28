/*
 * XREFs of ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180393FB0
 * Callers:
 *     ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180003070 (-OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803949DC (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18008CD3C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x180393750 (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x180394434 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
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
    if ( a2 )
      goto LABEL_6;
    ThumbnailControlHost = CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v10);
    if ( ThumbnailControlHost >= 0 )
    {
      v3 = v10;
LABEL_6:
      v6 = (struct IUnknown *)*((_QWORD *)this + 26);
      v10 = 0LL;
      ThumbnailControlHost = IUnknown_QueryServiceObject(
                               v6,
                               &IID_IFrameManager,
                               &OID_FrameTaskManager,
                               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               (void **)&v10);
      if ( ThumbnailControlHost < 0 )
      {
LABEL_13:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
        return (unsigned int)ThumbnailControlHost;
      }
      v7 = *((_DWORD *)this + 71);
      if ( v7 == -1 )
      {
        v7 = *((_DWORD *)this + 70);
        if ( v7 == -1 )
          goto LABEL_10;
        if ( *((_DWORD *)this + 67) )
        {
          v9.cy = *((_DWORD *)this + 70);
          goto LABEL_10;
        }
      }
      else
      {
        v9.cy = *((_DWORD *)this + 71);
      }
      v9.cx = v7;
LABEL_10:
      v11 = 0LL;
      ThumbnailControlHost = CThumbnailControlHost::SetMaxSize(v3, v9, &v11);
      if ( !ThumbnailControlHost )
        ThumbnailControlHost = (*(__int64 (__fastcall **)(struct CThumbnailControlHost *, struct IFrameWorkItem *, char *, __int64))(*(_QWORD *)v10 + 24LL))(
                                 v10,
                                 v11,
                                 (char *)this + 328,
                                 1LL);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
      goto LABEL_13;
    }
  }
  return (unsigned int)ThumbnailControlHost;
}

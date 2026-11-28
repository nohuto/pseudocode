/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x180003944
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x180003A8C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x180334244 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180003698 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetChildILIconSize(
        struct IGangImageList **this,
        unsigned int a2,
        struct _GUID *a3)
{
  int ThumbnailImageList; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF

  a3->Data1 = 0;
  v7 = 0LL;
  ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a2, a3, &v7);
  if ( ThumbnailImageList >= 0 )
  {
    ThumbnailImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)v7 + 128LL))(v7, &v6, v8);
    if ( ThumbnailImageList >= 0 )
      a3->Data1 = v6;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)ThumbnailImageList;
}

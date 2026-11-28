/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1802DEF28
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802DF420 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802DFBA8 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802DF568 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetChildILIconSize(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        struct _GUID *a3)
{
  int ThumbnailImageList; // ebx
  void *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[4]; // [rsp+2Ch] [rbp-2Ch] BYREF

  a3->Data1 = 0;
  v6 = 0LL;
  ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a2, a3, &v6);
  if ( ThumbnailImageList >= 0 )
  {
    ThumbnailImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)v6 + 128LL))(v6, &v7, v8);
    if ( ThumbnailImageList >= 0 )
      a3->Data1 = v7;
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v6);
  return (unsigned int)ThumbnailImageList;
}

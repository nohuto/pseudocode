/*
 * XREFs of ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z @ 0x18029F668
 * Callers:
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18029F9B0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL(
        CThumbnailLookupTable *this,
        struct IImageList *a2)
{
  struct IImageListVtbl *lpVtbl; // rax
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IImageList *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
         &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           1LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 280LL))(v5, 0LL);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v3;
}

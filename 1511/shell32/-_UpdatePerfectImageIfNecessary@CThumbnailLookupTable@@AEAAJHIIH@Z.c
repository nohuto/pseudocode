/*
 * XREFs of ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x18029FAA4
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18029E978 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18029D530 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18029DBF4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x18029F73C (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_UpdatePerfectImageIfNecessary(
        struct IGangImageList **this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int TargetImageList; // edi
  __int64 v8; // r8
  struct IGangImageList *v9; // rcx
  struct IGangImageList *v10; // rcx
  BOOL v12[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h] BYREF

  TargetImageList = 0;
  if ( a3 )
  {
    TargetImageList = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)this, 0, a2, a4, a5);
    if ( TargetImageList >= 0 )
    {
      TargetImageList = CThumbnailLookupTable::GetTargetImageList(
                          (CThumbnailLookupTable *)this,
                          0,
                          v8,
                          (unsigned int *)v12);
      if ( TargetImageList >= 0 )
      {
        v9 = this[5];
        v13 = 0LL;
        TargetImageList = GetAggregateChildImageList(v9, v12[0], a4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v13);
        if ( TargetImageList >= 0 )
        {
          v10 = this[5];
          *(_QWORD *)v12 = 0LL;
          TargetImageList = GetAggregateChildImageList(
                              v10,
                              0,
                              a4,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              (void **)v12);
          if ( TargetImageList >= 0 && v13 != *(void **)v12 )
            TargetImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)v12 + 304LL))(
                                *(_QWORD *)v12,
                                a5,
                                a5,
                                1LL);
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v12);
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v13);
      }
    }
  }
  return (unsigned int)TargetImageList;
}

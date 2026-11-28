/*
 * XREFs of ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1802DF244
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802DE060 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029D738 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029D840 (-GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18029DBF4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029DC84 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18029E08C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 */

__int64 __fastcall CItemThumbnail::_GetMaxImageDimensions(CItemThumbnail *this, struct tagRECT *a2)
{
  CThumbnailLookupTable *v4; // rcx
  int GangedImageList; // ebx
  __int64 v6; // r8
  int *v7; // rax
  int v8; // r15d
  int v9; // r14d
  unsigned int *ItemPtr; // rax
  CThumbnailLookupTable *v11; // rcx
  unsigned int v12; // edx
  bool IsDrawingSystemIcon; // al
  const struct _GUID *v14; // r8
  CThumbnailLookupTable *v15; // rcx
  int IconImageList; // eax
  LONG right; // eax
  LONG bottom; // eax
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  BOOL v21; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v22; // [rsp+38h] [rbp-28h] BYREF
  void *v23; // [rsp+40h] [rbp-20h] BYREF
  LONG v24; // [rsp+48h] [rbp-18h] BYREF
  void *v25; // [rsp+50h] [rbp-10h] BYREF

  SetRectEmpty(a2);
  v4 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  v20 = 0;
  v25 = 0LL;
  GangedImageList = CThumbnailLookupTable::GetGangedImageList(v4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v25);
  if ( GangedImageList >= 0 )
  {
    GangedImageList = (*(__int64 (__fastcall **)(void *, BOOL *, unsigned int *))(*(_QWORD *)v25 + 128LL))(
                        v25,
                        &v21,
                        &v22);
    if ( GangedImageList >= 0 )
    {
      GangedImageList = CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), v21, v6, &v20);
      if ( GangedImageList >= 0 )
      {
        v7 = (int *)*((_QWORD *)this + 10);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        v9 = 0;
        do
        {
          if ( v9 >= v8 )
            break;
          ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v9);
          v11 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
          v12 = *ItemPtr;
          v23 = 0LL;
          v22 = v12;
          IsDrawingSystemIcon = CThumbnailLookupTable::IsDrawingSystemIcon(v11, v12, v20);
          v15 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
          if ( IsDrawingSystemIcon )
            IconImageList = CThumbnailLookupTable::GetIconImageList(v15, v20, v14, &v23);
          else
            IconImageList = CThumbnailLookupTable::GetThumbnailImageList(
                              v15,
                              v20,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v23);
          GangedImageList = IconImageList;
          if ( IconImageList >= 0 )
          {
            GangedImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, BOOL *))(*(_QWORD *)v23 + 264LL))(
                                v23,
                                v22,
                                0LL,
                                &v24,
                                &v21);
            if ( GangedImageList >= 0
              || (GangedImageList = (*(__int64 (__fastcall **)(void *, LONG *, BOOL *))(*(_QWORD *)v23 + 128LL))(
                                      v23,
                                      &v24,
                                      &v21),
                  GangedImageList >= 0) )
            {
              right = v24;
              if ( a2->right > v24 )
                right = a2->right;
              a2->right = right;
              bottom = v21;
              if ( a2->bottom > v21 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v23);
          ++v9;
        }
        while ( GangedImageList >= 0 );
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v25);
  return (unsigned int)GangedImageList;
}

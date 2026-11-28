/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1802DF0A8
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802DD680 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18029D530 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802DF568 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        struct tagRECT *a3)
{
  int *v5; // rax
  int v6; // r12d
  int v7; // ebx
  int v8; // r14d
  struct _DSA *v9; // rcx
  unsigned int *ItemPtr; // rax
  const struct _GUID *v11; // r8
  unsigned int *v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  LONG bottom; // ecx
  LONG right; // eax
  int ThumbnailImageList; // eax
  bool v18; // cc
  LONG v21; // [rsp+34h] [rbp-2Ch] BYREF
  BOOL v22; // [rsp+38h] [rbp-28h] BYREF
  BOOL v23[2]; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v24[2]; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a3);
  v5 = (int *)*((_QWORD *)this + 9);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v7 = 0;
  v8 = 0;
  do
  {
    if ( v8 >= v6 )
      break;
    v9 = (struct _DSA *)*((_QWORD *)this + 9);
    v21 = 0;
    v22 = 0;
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v9, v8);
    v12 = ItemPtr;
    v13 = *((_QWORD *)ItemPtr + 6);
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 32LL))(v13, v24);
      bottom = v24[1];
      v7 = v14;
      right = v24[0];
    }
    else
    {
      *(_QWORD *)v23 = 0LL;
      if ( ItemPtr[8] == 1 )
        ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a2, v11, (void **)v23);
      else
        ThumbnailImageList = GetAggregateChildImageList(
                               *((struct IGangImageList **)this + 11),
                               a2,
                               0,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               (void **)v23);
      v7 = ThumbnailImageList;
      if ( ThumbnailImageList >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONG *, BOOL *))(**(_QWORD **)v23 + 264LL))(
               *(_QWORD *)v23,
               *v12,
               0LL,
               &v21,
               &v22);
        if ( v7 < 0 )
          v7 = (*(__int64 (__fastcall **)(_QWORD, LONG *, BOOL *))(**(_QWORD **)v23 + 128LL))(
                 *(_QWORD *)v23,
                 &v21,
                 &v22);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v23);
      right = v21;
      bottom = v22;
    }
    if ( v7 >= 0 )
    {
      if ( a3->right > right )
        right = a3->right;
      v18 = a3->bottom <= bottom;
      a3->right = right;
      if ( !v18 )
        bottom = a3->bottom;
      a3->bottom = bottom;
    }
    ++v8;
  }
  while ( v7 >= 0 );
  return (unsigned int)v7;
}

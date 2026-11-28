/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1800036C4
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003CC0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180003698 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180006FAC (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        LPRECT lprc)
{
  int *v6; // rax
  int v7; // r15d
  int v8; // ebx
  int v9; // edi
  struct _DSA *v10; // rcx
  unsigned int *ItemPtr; // rax
  const struct _GUID *v12; // r8
  unsigned int *v13; // rsi
  __int64 v14; // rcx
  int ThumbnailImageList; // eax
  LONG right; // eax
  LONG bottom; // ecx
  bool v18; // cc
  int v20; // eax
  LONG v21; // [rsp+30h] [rbp-20h] BYREF
  LONG v22; // [rsp+34h] [rbp-1Ch] BYREF
  void *v23; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v24[2]; // [rsp+40h] [rbp-10h] BYREF

  SetRectEmpty(lprc);
  v6 = (int *)*((_QWORD *)this + 9);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v7 )
      break;
    v10 = (struct _DSA *)*((_QWORD *)this + 9);
    v21 = 0;
    v22 = 0;
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v10, v9);
    v13 = ItemPtr;
    v14 = *((_QWORD *)ItemPtr + 6);
    if ( v14 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 32LL))(v14, v24);
      bottom = v24[1];
      v8 = v20;
      right = v24[0];
    }
    else
    {
      v23 = 0LL;
      if ( ItemPtr[8] == 1 )
        ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(
                               (struct IGangImageList **)this,
                               a2,
                               v12,
                               &v23);
      else
        ThumbnailImageList = GetAggregateChildImageList(
                               *((struct IGangImageList **)this + 11),
                               a2,
                               0,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v23);
      v8 = ThumbnailImageList;
      if ( ThumbnailImageList >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v23 + 264LL))(
               v23,
               *v13,
               0LL,
               &v21,
               &v22);
        if ( v8 < 0 )
          v8 = (*(__int64 (__fastcall **)(void *, LONG *, LONG *))(*(_QWORD *)v23 + 128LL))(v23, &v21, &v22);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
      right = v21;
      bottom = v22;
    }
    if ( v8 >= 0 )
    {
      if ( lprc->right > right )
        right = lprc->right;
      v18 = lprc->bottom <= bottom;
      lprc->right = right;
      if ( !v18 )
        bottom = lprc->bottom;
      lprc->bottom = bottom;
    }
    ++v9;
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}

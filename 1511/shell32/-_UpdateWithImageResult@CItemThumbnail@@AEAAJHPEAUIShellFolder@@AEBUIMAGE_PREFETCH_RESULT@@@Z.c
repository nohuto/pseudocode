/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DFF18
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DE564 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180022024 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800249D0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18029D7D0 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18029DBF4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029DC84 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x18029DFBC (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18029E978 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x18029EABC (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v4; // esi
  int v6; // r13d
  int v8; // edi
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // edi
  CThumbnailLookupTable *v13; // rcx
  int v14; // r12d
  HDSA *v15; // rcx
  PVOID ItemPtr; // rax
  int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // r13
  const ITEMIDLIST *v20; // rax
  CAdornerBase **v21; // rdx
  int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-50h]
  int v25; // [rsp+34h] [rbp-4Ch]
  int v26; // [rsp+38h] [rbp-48h]
  unsigned int v28; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-3Ch] BYREF
  CAdornerBase *v30; // [rsp+48h] [rbp-38h] BYREF
  CAdornerBase *v31; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h]
  struct IImageListImageDecorator *v33; // [rsp+60h] [rbp-20h] BYREF
  void *v34; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  psfParent = a3;
  v28 = 0;
  v6 = a2;
  if ( a2 )
    v8 = *((_DWORD *)a4 + 2);
  else
    v8 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v28);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v29);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0;
      v13 = this[2];
      v34 = 0LL;
      v25 = v12;
      v14 = 0;
      for ( GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                                     v13,
                                     v29,
                                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                     &v34); GangedImageListCount >= 0; ++v14 )
      {
        if ( v14 >= v12 )
          break;
        v15 = (HDSA *)*((_QWORD *)a4 + 6);
        v33 = 0LL;
        ItemPtr = g_pfn_DSA_GetItemPtr(*v15, v14);
        v17 = *((_DWORD *)ItemPtr + 8);
        v18 = *(_DWORD *)ItemPtr;
        v26 = v17;
        v24 = *(_DWORD *)ItemPtr;
        if ( v17 == 1 )
        {
          if ( v6 )
            v19 = *((_QWORD *)ItemPtr + 6);
          else
            v19 = *((_QWORD *)ItemPtr + 7);
          if ( v19 )
          {
            v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
            GetThumbnailAdornerFromFactory(psfParent, v20, 0, &v33);
            if ( v28 == 1 )
            {
              v4 |= 1u;
              v30 = v33;
              if ( v33 )
                (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v33 + 8LL))(v33);
              v21 = &v30;
            }
            else
            {
              v4 |= 2u;
              v21 = &v31;
              v31 = 0LL;
            }
            GangedImageListCount = InsertBitmapIntoImageList(v19, (__int64)*v21, (__int64)v34, v24);
            if ( (v4 & 2) != 0 )
            {
              v4 &= ~2u;
              ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v31);
            }
            if ( (v4 & 1) != 0 )
            {
              v4 &= ~1u;
              ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v30);
            }
            v17 = 1;
            v18 = v24;
            v12 = v25;
          }
          v6 = a2;
        }
        else
        {
          v23 = CThumbnailLookupTable::SetSystemIcon(this[2], v18, *((_BYTE *)ItemPtr + 36), *((_DWORD *)ItemPtr + 10));
          v18 = v24;
          GangedImageListCount = v23;
          v17 = v26;
        }
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   v18,
                                   v29,
                                   v17,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, char *))v33);
        ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v33);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v34);
    }
  }
  return (unsigned int)GangedImageListCount;
}

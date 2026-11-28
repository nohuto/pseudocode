/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800049A8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18000544C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180005DAC (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180005F2C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180006050 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180006784 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180040724 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800412C0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x180301AFC (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 */

__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v4; // edi
  int v6; // r12d
  int v8; // esi
  int GangedImageListCount; // ebx
  bool v10; // r8
  int **v11; // rax
  int v12; // r13d
  CThumbnailLookupTable *v13; // rcx
  int v14; // esi
  HDSA *v15; // rcx
  PVOID ItemPtr; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v21; // r12
  const ITEMIDLIST *v22; // rax
  struct IImageListImageDecorator **v23; // rdx
  int v24; // [rsp+20h] [rbp-60h]
  unsigned int v25; // [rsp+30h] [rbp-50h]
  unsigned int v26; // [rsp+34h] [rbp-4Ch]
  unsigned int v28; // [rsp+3Ch] [rbp-44h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  struct IImageListImageDecorator *v31; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h]
  struct IImageListImageDecorator *v33; // [rsp+60h] [rbp-20h] BYREF
  void *v34; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  psfParent = a3;
  v29 = 0;
  v6 = a2;
  if ( a2 )
    v8 = *((_DWORD *)a4 + 2);
  else
    v8 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v29);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v28);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0;
      v13 = this[2];
      v34 = 0LL;
      v14 = 0;
      for ( GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                                     v13,
                                     v28,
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
        v25 = *(_DWORD *)ItemPtr;
        if ( v17 == 1 )
        {
          if ( v6 )
            v21 = *((_QWORD *)ItemPtr + 6);
          else
            v21 = *((_QWORD *)ItemPtr + 7);
          if ( v21 )
          {
            v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
            GetThumbnailAdornerFromFactory(psfParent, v22, 0, &v33);
            if ( v29 == 1 )
            {
              v4 |= 1u;
              v31 = v33;
              if ( v33 )
                (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v33 + 8LL))(v33);
              v23 = &v31;
            }
            else
            {
              v4 |= 2u;
              v23 = (struct IImageListImageDecorator **)&v30;
              v30 = 0LL;
            }
            GangedImageListCount = InsertBitmapIntoImageList(v21, *v23, v34, v25);
            if ( (v4 & 2) != 0 )
            {
              v4 &= ~2u;
              ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v30);
            }
            if ( (v4 & 1) != 0 )
            {
              v4 &= ~1u;
              ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v31);
            }
            v17 = 1;
            v18 = v25;
          }
          v6 = a2;
        }
        else
        {
          v19 = CThumbnailLookupTable::SetSystemIcon(this[2], v18, *((_BYTE *)ItemPtr + 36), *((_DWORD *)ItemPtr + 10));
          v18 = v25;
          GangedImageListCount = v19;
          v17 = v26;
        }
        if ( GangedImageListCount >= 0 )
        {
          LOBYTE(v24) = 0;
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(this[2], v18, v28, v17, v24, v33);
        }
        ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v33);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v34);
    }
  }
  return (unsigned int)GangedImageListCount;
}

/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180291D8C
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180290570 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E5BC (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x18008F0E0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1802532DC (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18025358C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802535F0 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x180253878 (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1802541BC (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1802542DC (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v4; // esi
  int v7; // r14d
  int GangedImageListCount; // edi
  __int64 v9; // r8
  int **v10; // rax
  int v11; // r12d
  CThumbnailLookupTable *v12; // rcx
  int v13; // r14d
  HDSA *v14; // rcx
  PVOID ItemPtr; // rax
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // r12
  const ITEMIDLIST *v19; // rax
  struct IImageListImageDecorator *v20; // rdi
  int v22; // [rsp+30h] [rbp-50h]
  unsigned int v23; // [rsp+34h] [rbp-4Ch]
  unsigned int v24; // [rsp+38h] [rbp-48h]
  unsigned int v25; // [rsp+3Ch] [rbp-44h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+44h] [rbp-3Ch]
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h]
  CAdornerBase *v29; // [rsp+50h] [rbp-30h] BYREF
  CAdornerBase *v30; // [rsp+58h] [rbp-28h] BYREF
  struct IImageListImageDecorator *v31; // [rsp+60h] [rbp-20h] BYREF
  void *v32; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0;
  psfParent = a3;
  v27 = a2;
  v26 = 0;
  if ( a2 )
    v7 = *((_DWORD *)a4 + 2);
  else
    v7 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v26);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v7, v9, &v25);
    if ( GangedImageListCount >= 0 )
    {
      v10 = (int **)*((_QWORD *)a4 + 6);
      if ( *v10 )
        v11 = **v10;
      else
        v11 = 0;
      v12 = this[2];
      v32 = 0LL;
      v22 = v11;
      v13 = 0;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               v12,
                               v25,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v32);
      while ( GangedImageListCount >= 0 )
      {
        if ( v13 >= v11 )
          break;
        v14 = (HDSA *)*((_QWORD *)a4 + 6);
        v31 = 0LL;
        ItemPtr = g_pfn_DSA_GetItemPtr(*v14, v13);
        v16 = *((_DWORD *)ItemPtr + 8);
        v17 = *(_DWORD *)ItemPtr;
        v24 = v16;
        v23 = *(_DWORD *)ItemPtr;
        if ( v16 == 1 )
        {
          if ( v27 )
            v18 = *((_QWORD *)ItemPtr + 6);
          else
            v18 = *((_QWORD *)ItemPtr + 7);
          if ( !v18 )
          {
            v11 = v22;
            goto LABEL_26;
          }
          v19 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
          GetThumbnailAdornerFromFactory(psfParent, v19, 0, &v31);
          if ( v26 == 1 )
          {
            v20 = v31;
            v4 |= 1u;
            v30 = v31;
            if ( v31 )
              (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v31 + 8LL))(v31);
          }
          else
          {
            v29 = 0LL;
            v4 |= 2u;
            v20 = 0LL;
          }
          GangedImageListCount = InsertBitmapIntoImageList(v18, (__int64)v20, (__int64)v32, v23);
          if ( (v4 & 2) != 0 )
          {
            v4 &= ~2u;
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v29);
          }
          if ( (v4 & 1) != 0 )
          {
            v4 &= ~1u;
            ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v30);
          }
          v11 = v22;
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   this[2],
                                   v17,
                                   *((_BYTE *)ItemPtr + 36),
                                   *((_DWORD *)ItemPtr + 10));
        }
        v17 = v23;
        v16 = v24;
LABEL_26:
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   v17,
                                   v25,
                                   v16,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64))v31);
        ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(&v31);
        ++v13;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v32);
    }
  }
  return (unsigned int)GangedImageListCount;
}

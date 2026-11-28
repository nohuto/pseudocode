/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DE564
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802DD580 (-Dispatch@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029DA74 (-GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1802DEE34 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1802DFE4C (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802DFF18 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // ebx
  bool v5; // zf
  __int64 v6; // rdx
  const struct _GUID *v7; // r8
  CThumbnailLookupTable *v8; // rcx
  int PerfectImageListPx; // eax
  int i; // r14d
  _DWORD *v11; // rax
  void *v12; // rsi
  unsigned int *ItemPtr; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    v5 = (*((_BYTE *)this + 56) & 1) == 0;
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( !v5
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 this,
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_QWORD *)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize(this, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        if ( !*((_DWORD *)a2 + 4) )
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 1, *((struct IShellFolder **)this + 9), a2);
        if ( SnapSizesAvailable >= 0 )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 0, *((struct IShellFolder **)this + 9), a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v8 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
            v15 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(v8, v6, v7, &v15);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
                break;
              v11 = (_DWORD *)*((_QWORD *)this + 10);
              if ( v11 )
                LODWORD(v11) = *v11;
              if ( i >= (int)v11 )
                break;
              v12 = v15;
              ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), i);
              PerfectImageListPx = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v12 + 296LL))(
                                     v12,
                                     *ItemPtr,
                                     1LL);
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}

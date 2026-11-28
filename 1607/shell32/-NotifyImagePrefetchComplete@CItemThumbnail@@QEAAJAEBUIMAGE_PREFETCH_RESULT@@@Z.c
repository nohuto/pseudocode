/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800049A8
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003C00 (-Dispatch@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180004970 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180005E28 (-GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x180334020 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2,
        int a3)
{
  int SnapSizesAvailable; // ebx
  bool v6; // zf
  unsigned int v7; // edx
  const struct _GUID *v8; // r8
  CThumbnailLookupTable *v9; // rcx
  int PerfectImageListPx; // eax
  int i; // esi
  _DWORD *v12; // rax
  void *v13; // rbx
  unsigned int *ItemPtr; // rax
  void *v16; // [rsp+30h] [rbp-18h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    v6 = (*((_BYTE *)this + 56) & 1) == 0;
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( !v6
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 this,
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_QWORD *)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize((CThumbnailLookupTable **)this, *((_DWORD *)a2 + 1), a3);
      if ( SnapSizesAvailable >= 0 )
      {
        if ( !*((_DWORD *)a2 + 4) )
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 1, *((struct IShellFolder **)this + 9), a2);
        if ( SnapSizesAvailable >= 0 )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 0, *((struct IShellFolder **)this + 9), a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v9 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
            v16 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(v9, v7, v8, &v16);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
                break;
              v12 = (_DWORD *)*((_QWORD *)this + 10);
              if ( v12 )
                LODWORD(v12) = *v12;
              if ( i >= (int)v12 )
                break;
              v13 = v16;
              ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), i);
              PerfectImageListPx = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v13 + 296LL))(
                                     v13,
                                     *ItemPtr,
                                     1LL);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}

/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802517A8
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18028E1A4 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18024FEFC (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180252054 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180252128 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802523B4 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180252450 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180252AE4 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x180252B44 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int FixedImageList; // ebx
  __int64 v6; // r14
  const struct _GUID *v7; // r9
  unsigned int v8; // r15d
  unsigned int v9; // r15d
  int v10; // eax
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  int v13; // r12d
  int i; // r15d
  CQueueItem **ItemPtr; // rax
  CQueueItem **v16; // rbx
  CQueueItem *v17; // rcx
  __int64 *v18; // r14
  __int64 v19; // r15
  bool v21; // [rsp+30h] [rbp-49h] BYREF
  void *v22; // [rsp+38h] [rbp-41h] BYREF
  __int64 v23; // [rsp+40h] [rbp-39h] BYREF
  int v24; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v25; // [rsp+50h] [rbp-29h] BYREF
  char v26[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v27[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v23 = 0LL;
  FixedImageList = (**v4)(v4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v23);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v23 + 128LL))(v23, &v24, v26);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v24 )
      {
        FixedImageList = 1;
        goto LABEL_53;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 256LL))(v23, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_53;
      memset_0(v27, 0, sizeof(v27));
      v6 = 0LL;
      v22 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v22);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v22)(
                           v22,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v27);
        v6 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v7, (void **)&v27[v6]) >= 0
        && v27[v6] )
      {
        v6 = (unsigned int)(v6 + 1);
      }
      v21 = 0;
      if ( FixedImageList >= 0 )
      {
        v8 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v8) = *((_DWORD *)this + 8) == 8;
          v9 = v8 + 1;
          do
          {
            if ( v9 >= *((_DWORD *)this + 8) - 1 )
              break;
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                    *((_QWORD *)this + 5),
                    v9,
                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                    &v27[v6]);
            FixedImageList = v10;
            if ( v10 >= 0 )
              v6 = (unsigned int)(v6 + 1);
            ++v9;
          }
          while ( v10 >= 0 );
          if ( FixedImageList >= 0 )
          {
            v11 = *((_QWORD *)this + 5);
            v25 = 0LL;
            FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v11 + 32LL))(
                               v11,
                               (unsigned int)(*((_DWORD *)this + 8) - 1),
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               &v25);
            if ( FixedImageList >= 0 )
            {
              FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                 this,
                                 v25,
                                 a2,
                                 a2,
                                 (struct IImageList **)&v27[v6],
                                 &v21);
              if ( FixedImageList >= 0 )
                LODWORD(v6) = v6 + 1;
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
LABEL_32:
            if ( FixedImageList >= 0 )
            {
              FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                                 *((_QWORD *)this + 5),
                                 (unsigned int)v6,
                                 v27);
              if ( FixedImageList >= 0 )
              {
                if ( *((_DWORD *)this + 8) <= 2u || v21 )
                {
                  v12 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
                  v13 = v12 ? *v12 : 0;
                  for ( i = 0; i < v13; ++i )
                  {
                    ItemPtr = (CQueueItem **)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v16 = ItemPtr;
                    if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                    {
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        v17 = ItemPtr[2];
                        ItemPtr[2] = 0LL;
                        ItemPtr[9] = v17;
                        *((_BYTE *)ItemPtr + 103) = *((_BYTE *)ItemPtr + 96);
                        *((_BYTE *)ItemPtr + 96) = 0;
                      }
                      if ( v21 )
                      {
                        SafeRelease<CThumbnailQueueItem>(ItemPtr + 9);
                        *((_BYTE *)v16 + 103) = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)this + 8) = v6;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
                FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v27[0])(
                                   v27[0],
                                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                   (char *)this + 48);
                if ( FixedImageList >= 0 )
                {
                  FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                     this,
                                     *((struct IImageList2 **)this + 6));
                  if ( FixedImageList >= 0 )
                    goto LABEL_50;
                }
              }
            }
          }
        }
        else
        {
          do
          {
            if ( v8 >= 6 )
              break;
            if ( v8 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(
                                 this,
                                 v8,
                                 0,
                                 &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                 (void **)&v27[v6]);
              if ( FixedImageList >= 0 )
                v6 = (unsigned int)(v6 + 1);
            }
            ++v8;
          }
          while ( FixedImageList >= 0 );
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               *((struct IImageList **)this + 6),
                               a2,
                               a2,
                               (struct IImageList **)&v27[v6],
                               &v21);
            if ( FixedImageList >= 0 )
            {
              LODWORD(v6) = v6 + 1;
              goto LABEL_32;
            }
          }
        }
      }
      if ( v22 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v22 + 280LL))(v22, 0LL);
LABEL_50:
      v18 = v27;
      v19 = 8LL;
      do
      {
        SafeRelease<IUpdatableItemSet>(v18++);
        --v19;
      }
      while ( v19 );
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v22);
    }
  }
LABEL_53:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v23);
  return (unsigned int)FixedImageList;
}

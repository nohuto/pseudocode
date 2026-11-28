/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18029E500
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1802DFE4C (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18029C594 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x18029EEA8 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029EF90 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029F264 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029F2F8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x18029F94C (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18029F9B0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int PerfectImageList; // esi
  __int64 v7; // r15
  const struct _GUID *v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  int v11; // eax
  __int64 v12; // rsi
  int v13; // ebx
  _DWORD *v14; // rcx
  int v15; // esi
  int i; // edi
  CQueueItem **ItemPtr; // rax
  CQueueItem **v18; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rdi
  bool v22[4]; // [rsp+30h] [rbp-49h] BYREF
  int v23; // [rsp+34h] [rbp-45h]
  __int64 v24; // [rsp+38h] [rbp-41h] BYREF
  BOOL v25[2]; // [rsp+40h] [rbp-39h] BYREF
  int v26; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v27; // [rsp+50h] [rbp-29h] BYREF
  char v28[8]; // [rsp+58h] [rbp-21h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, char *); // [rsp+60h] [rbp-19h] BYREF
  char v30[48]; // [rsp+68h] [rbp-11h] BYREF

  v2 = *((_QWORD *)this + 9);
  v23 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v24 = 0LL;
  PerfectImageList = (**v5)(v5, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v24);
  if ( PerfectImageList >= 0 )
  {
    PerfectImageList = (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v24 + 128LL))(v24, &v26, v28);
    if ( PerfectImageList >= 0 )
    {
      if ( a2 == v26 )
      {
        PerfectImageList = 1;
        goto LABEL_54;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      PerfectImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 256LL))(v24, a2, a2);
      if ( PerfectImageList < 0 )
        goto LABEL_54;
      v29 = 0LL;
      memset_0(v30, 0, sizeof(v30));
      v7 = 0LL;
      *(_QWORD *)v25 = 0LL;
      PerfectImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                           this,
                           a2,
                           a2,
                           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                           (void **)v25);
      if ( PerfectImageList >= 0 )
      {
        PerfectImageList = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))v25)(
                             *(_QWORD *)v25,
                             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                             &v29);
        v7 = PerfectImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v8, (void **)&v30[8 * v7 - 8]) >= 0
        && *(_QWORD *)&v30[8 * v7 - 8] )
      {
        v7 = (unsigned int)(v7 + 1);
      }
      v22[0] = 0;
      if ( PerfectImageList >= 0 )
      {
        if ( *((_DWORD *)this + 8) > 2u )
        {
          v10 = (*((_DWORD *)this + 8) == 7) + 1;
          do
          {
            if ( v10 >= *((_DWORD *)this + 8) - 1 )
              break;
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 5) + 32LL))(
                    *((_QWORD *)this + 5),
                    v10,
                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                    &v30[8 * v7 - 8]);
            PerfectImageList = v11;
            if ( v11 >= 0 )
              v7 = (unsigned int)(v7 + 1);
            ++v10;
          }
          while ( v11 >= 0 );
          if ( PerfectImageList >= 0 )
          {
            v12 = *((_QWORD *)this + 5);
            v13 = *((_DWORD *)this + 8);
            v27 = 0LL;
            PerfectImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v12 + 32LL))(
                                 v12,
                                 (unsigned int)(v13 - 1),
                                 &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                 &v27);
            if ( PerfectImageList >= 0 )
            {
              PerfectImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                   this,
                                   v27,
                                   v23,
                                   v23,
                                   (struct IImageList **)&v30[8 * v7 - 8],
                                   v22);
              if ( PerfectImageList >= 0 )
                LODWORD(v7) = v7 + 1;
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
LABEL_33:
            if ( PerfectImageList >= 0 )
            {
              PerfectImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 24LL))(
                                   *((_QWORD *)this + 5),
                                   (unsigned int)v7,
                                   &v29);
              if ( PerfectImageList >= 0 )
              {
                if ( *((_DWORD *)this + 8) <= 2u || v22[0] )
                {
                  v14 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
                  v15 = v14 ? *v14 : 0;
                  for ( i = 0; i < v15; ++i )
                  {
                    ItemPtr = (CQueueItem **)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v18 = ItemPtr;
                    if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                    {
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        ItemPtr[8] = ItemPtr[2];
                        *((_BYTE *)ItemPtr + 94) = *((_BYTE *)ItemPtr + 88);
                        ItemPtr[2] = 0LL;
                        *((_BYTE *)ItemPtr + 88) = 0;
                      }
                      if ( v22[0] )
                      {
                        SafeRelease<CThumbnailQueueItem>(ItemPtr + 8);
                        *((_BYTE *)v18 + 94) = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)this + 8) = v7;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
                PerfectImageList = (**v29)(v29, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 48);
                if ( PerfectImageList >= 0 )
                {
                  PerfectImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                       this,
                                       *((struct IImageList2 **)this + 6));
                  if ( PerfectImageList >= 0 )
                    goto LABEL_51;
                }
              }
            }
          }
        }
        else
        {
          v9 = 0;
          do
          {
            if ( v9 >= 5 )
              break;
            if ( v9 != 3 )
            {
              PerfectImageList = CThumbnailLookupTable::_CreateFixedImageList(
                                   this,
                                   v9,
                                   0,
                                   v8,
                                   (void **)&v30[8 * v7 - 8]);
              if ( PerfectImageList >= 0 )
                v7 = (unsigned int)(v7 + 1);
            }
            ++v9;
          }
          while ( PerfectImageList >= 0 );
          if ( PerfectImageList >= 0 )
          {
            PerfectImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                 this,
                                 *((struct IImageList **)this + 6),
                                 a2,
                                 a2,
                                 (struct IImageList **)&v30[8 * v7 - 8],
                                 v22);
            if ( PerfectImageList >= 0 )
            {
              LODWORD(v7) = v7 + 1;
              goto LABEL_33;
            }
          }
        }
      }
      if ( *(_QWORD *)v25 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v25 + 280LL))(*(_QWORD *)v25, 0LL);
LABEL_51:
      v19 = (__int64 *)&v29;
      v20 = 7LL;
      do
      {
        SafeRelease<IUpdatableItemSet>(v19++);
        --v20;
      }
      while ( v20 );
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v25);
    }
  }
LABEL_54:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v24);
  return (unsigned int)PerfectImageList;
}

/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18000645C
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180004970 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180005644 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18000577C (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180005814 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800058EC (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1800059F4 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x18001B018 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180301D8C (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int FixedImageList; // ebx
  __int64 v7; // rsi
  const struct _GUID *v8; // r9
  __int64 v9; // r13
  unsigned int v10; // r15d
  _DWORD *v11; // rcx
  int v12; // r12d
  int i; // r15d
  _QWORD *ItemPtr; // rax
  _QWORD *v15; // rbx
  bool v16; // r8
  _QWORD *v17; // rsi
  unsigned int v18; // r15d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  bool v22; // [rsp+30h] [rbp-49h] BYREF
  void *v23; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  int v25; // [rsp+48h] [rbp-31h] BYREF
  struct IImageList *v26; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v28[7]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v24 = 0LL;
  FixedImageList = (**v4)(v4, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v24);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v24 + 128LL))(v24, &v25, v27);
    if ( FixedImageList >= 0 )
    {
      if ( a2 == v25 )
      {
        FixedImageList = 1;
        goto LABEL_5;
      }
      CThumbnailLookupTable::_ResetOriginalSize(this);
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 256LL))(v24, a2, a2);
      if ( FixedImageList < 0 )
        goto LABEL_5;
      memset_0(v28, 0, sizeof(v28));
      v7 = 0LL;
      v23 = 0LL;
      FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                         this,
                         a2,
                         a2,
                         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                         &v23);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v23)(
                           v23,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           v28);
        v7 = FixedImageList >= 0;
      }
      if ( (*((_BYTE *)this + 24) & 1) != 0
        && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v8, (void **)&v28[v7]) >= 0
        && v28[v7] )
      {
        v7 = (unsigned int)(v7 + 1);
      }
      v22 = 0;
      v9 = 7LL;
      if ( FixedImageList >= 0 )
      {
        v10 = 0;
        if ( *((_DWORD *)this + 8) > 2u )
        {
          LOBYTE(v10) = *((_DWORD *)this + 8) == 7;
          v18 = v10 + 1;
          do
          {
            if ( v18 >= *((_DWORD *)this + 8) - 1 )
              break;
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                    *((_QWORD *)this + 5),
                    v18,
                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                    &v28[v7]);
            FixedImageList = v20;
            if ( v20 >= 0 )
              v7 = (unsigned int)(v7 + 1);
            ++v18;
          }
          while ( v20 >= 0 );
          if ( FixedImageList >= 0 )
          {
            v21 = *((_QWORD *)this + 5);
            v26 = 0LL;
            FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v21 + 32LL))(
                               v21,
                               (unsigned int)(*((_DWORD *)this + 8) - 1),
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               &v26);
            if ( FixedImageList >= 0 )
            {
              FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                                 this,
                                 v26,
                                 a2,
                                 a2,
                                 (struct IImageList **)&v28[v7],
                                 &v22);
              if ( FixedImageList >= 0 )
                LODWORD(v7) = v7 + 1;
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v26);
LABEL_20:
            if ( FixedImageList >= 0 )
            {
              FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                                 *((_QWORD *)this + 5),
                                 (unsigned int)v7,
                                 v28);
              if ( FixedImageList >= 0 )
              {
                if ( *((_DWORD *)this + 8) <= 2u || v22 )
                {
                  v11 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
                  v12 = v11 ? *v11 : 0;
                  for ( i = 0; i < v12; ++i )
                  {
                    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                    v15 = ItemPtr;
                    if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                    {
                      if ( *((_DWORD *)this + 8) <= 2u )
                      {
                        v19 = ItemPtr[2];
                        ItemPtr[2] = 0LL;
                        ItemPtr[8] = v19;
                        *((_BYTE *)ItemPtr + 94) = *((_BYTE *)ItemPtr + 88);
                        *((_BYTE *)ItemPtr + 88) = 0;
                      }
                      if ( v22 )
                      {
                        SafeRelease<CThumbnailQueueItem>(ItemPtr + 8);
                        *((_BYTE *)v15 + 94) = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)this + 8) = v7;
                SafeRelease<IViewSettings>((char *)this + 48);
                FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v28[0])(
                                   v28[0],
                                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                   (char *)this + 48);
                if ( FixedImageList >= 0 )
                {
                  FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                                     (struct CTLTStore **)this,
                                     *((struct IImageList2 **)this + 6),
                                     v16);
                  if ( FixedImageList >= 0 )
                    goto LABEL_34;
                }
              }
            }
          }
        }
        else
        {
          do
          {
            if ( v10 >= 5 )
              break;
            if ( v10 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(
                                 (struct _GUID *)this,
                                 v10,
                                 0,
                                 v8,
                                 (void **)&v28[v7]);
              if ( FixedImageList >= 0 )
                v7 = (unsigned int)(v7 + 1);
            }
            ++v10;
          }
          while ( FixedImageList >= 0 );
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                               this,
                               *((struct IImageList **)this + 6),
                               a2,
                               a2,
                               (struct IImageList **)&v28[v7],
                               &v22);
            if ( FixedImageList >= 0 )
            {
              LODWORD(v7) = v7 + 1;
              goto LABEL_20;
            }
          }
        }
      }
      if ( v23 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v23 + 280LL))(v23, 0LL);
LABEL_34:
      v17 = v28;
      do
      {
        SafeRelease<IViewSettings>(v17++);
        --v9;
      }
      while ( v9 );
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
    }
  }
LABEL_5:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  return (unsigned int)FixedImageList;
}

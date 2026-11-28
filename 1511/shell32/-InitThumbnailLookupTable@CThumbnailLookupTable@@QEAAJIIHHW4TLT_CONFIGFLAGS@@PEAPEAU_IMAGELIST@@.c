/*
 * XREFs of ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18029DD9C
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x18029C9B0 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18029C8FC (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029F0CC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029F264 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029F2F8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x18029FBCC (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::InitThumbnailLookupTable(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        void **a7)
{
  int v7; // r15d
  GUID *v10; // rax
  GUID v11; // xmm0
  HRESULT Instance; // ebx
  const struct _GUID *v13; // r9
  bool v14; // zf
  _QWORD *v15; // r15
  __int64 (__fastcall ***v16)(_QWORD, GUID *, void **); // rdi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, void **); // rdi
  bool SecuritySet; // [rsp+20h] [rbp-50h]
  void *ppvObj; // [rsp+40h] [rbp-30h] BYREF
  BOOL v21[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a3;
  if ( a7 )
    *a7 = 0LL;
  v10 = &CLSID_SparseMultiImageList;
  *(_DWORD *)(a1 + 24) = a6;
  if ( !a3 )
    v7 = a2;
  if ( (a6 & 2) == 0 )
    v10 = &CLSID_SparseImageList;
  v11 = *v10;
  *(_DWORD *)(a1 + 60) = a4;
  *(GUID *)(a1 + 80) = v11;
  *(_DWORD *)(a1 + 64) = a5;
  Instance = CRefCountedCriticalSection_CreateInstance((struct ICriticalSection **)(a1 + 72));
  if ( Instance >= 0 )
  {
    Instance = CTLTStore::s_CreateInstance(*(struct ICriticalSection **)(a1 + 72), (struct CTLTStore **)(a1 + 16));
    if ( Instance >= 0 )
    {
      Instance = CThumbnailLookupTable::_CreatePerfectImageList(
                   (CThumbnailLookupTable *)a1,
                   a2,
                   v7,
                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                   (void **)(a1 + 48));
      if ( Instance >= 0 )
      {
        *(_QWORD *)v21 = 0LL;
        v14 = (*(_BYTE *)(a1 + 24) & 1) == 0;
        *(_DWORD *)(a1 + 32) = 1;
        if ( !v14
          && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
                    (CThumbnailLookupTable *)a1,
                    a2,
                    0,
                    v13,
                    (void **)v21) >= 0
          && *(_QWORD *)v21 )
        {
          ++*(_DWORD *)(a1 + 32);
        }
        v15 = (_QWORD *)(a1 + 40);
        Instance = CThumbnailLookupTable::_CreateImageList(
                     (CThumbnailLookupTable *)a1,
                     &CLSID_GangImageList,
                     a2,
                     a2,
                     SecuritySet,
                     &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                     (void **)(a1 + 40));
        if ( Instance >= 0 )
        {
          v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*v15;
          v22[0] = *(_QWORD *)(a1 + 48);
          v22[1] = *(_QWORD *)v21;
          Instance = (*v16)[3](v16, (GUID *)*(unsigned int *)(a1 + 32), (void **)v22);
          if ( Instance >= 0 )
          {
            if ( a7 )
            {
              v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*v15;
              ppvObj = 0LL;
              Instance = (**v17)(v17, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
              if ( Instance >= 0 )
                *a7 = ppvObj;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v21);
        if ( Instance >= 0 && !*(_DWORD *)(a1 + 56) )
        {
          ppvObj = 0LL;
          Instance = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppvObj + 128LL))(
                         ppvObj,
                         a1 + 56,
                         v21);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 12) = Instance;
  return (unsigned int)Instance;
}

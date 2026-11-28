/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38
 * Callers:
 *     _lambda_33b0dafb8331e9a26b563dc82e66818e_::operator() @ 0x18030AFF4 (_lambda_33b0dafb8331e9a26b563dc82e66818e_--operator().c)
 *     _lambda_9dbb6f0df20755e8b933ae86f76c60ab_::operator() @ 0x18030B870 (_lambda_9dbb6f0df20755e8b933ae86f76c60ab_--operator().c)
 *     _lambda_d475fe591c3a18f40ef0e687015f7adf_::operator() @ 0x18030C1D4 (_lambda_d475fe591c3a18f40ef0e687015f7adf_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18032767C (-Release@-$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180327AF8 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180327C6C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     Template_zxqzz @ 0x180328AEC (Template_zxqzz.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rbx
  int v16; // edi
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  void *v21; // r8
  __int64 *v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 *v25; // rdx
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  RTL_SRWLOCK *v30; // [rsp+58h] [rbp-8h] BYREF

  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = (__int64)v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[14] = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v29 = v15;
  if ( !v15 )
  {
    v16 = -2147024882;
    goto LABEL_27;
  }
  *(_QWORD *)(v15 + 48) = a3;
  *(_DWORD *)(v15 + 104) = a4;
  *(_DWORD *)(v15 + 108) = a8;
  if ( *(_QWORD *)(v15 + 112) != a9 )
  {
    v28 = a9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
    v28 = *(_QWORD *)(v15 + 112);
    *(_QWORD *)(v15 + 112) = a9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15,
          a2,
          0xFFFFFFFFFFFFFFFFuLL,
          v14);
  if ( v16 >= 0 )
  {
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v15 + 24,
            a7,
            0xFFFFFFFFFFFFFFFFuLL,
            v17);
    if ( v16 >= 0 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v15 + 56,
              a5,
              0xFFFFFFFFFFFFFFFFuLL,
              v18);
      if ( v16 >= 0 )
      {
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v15 + 80,
                a6,
                0x17318uLL,
                v19);
        if ( v16 >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 32, (__int64)&v30);
          if ( *(_QWORD *)(a1 + 48) >= 0x19uLL )
          {
            v22 = *(__int64 **)(a1 + 40);
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v27);
            v21 = *(void **)(a1 + 48);
            v23 = *v22;
            v27 = v23;
            if ( v21 )
            {
              v21 = (char *)v21 - 1;
              if ( v21 )
                memmove(*(void **)(a1 + 40), (const void *)(*(_QWORD *)(a1 + 40) + 8LL), 8LL * (_QWORD)v21);
              --*(_QWORD *)(a1 + 48);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
                Template_zxqzz(
                  v20,
                  &ConnectedSearch_ErrorInstDroppedOverflow,
                  *(_QWORD *)v23,
                  *(_QWORD *)(v23 + 48),
                  *(_DWORD *)(v23 + 104),
                  *(_QWORD *)(v23 + 56),
                  *(_QWORD *)(v23 + 80));
              goto LABEL_16;
            }
            v16 = -2147316575;
            v27 = 0LL;
          }
          if ( v16 < 0 )
          {
LABEL_24:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v27);
            if ( v16 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
            {
              CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
              _InterlockedExchange((volatile __int32 *)(a1 + 208), 0);
              v16 = CUploadQueueManager::_FlushAndUploadErrors((PVOID)a1);
            }
            goto LABEL_27;
          }
LABEL_16:
          v24 = *(_QWORD *)(a1 + 48);
          v16 = 0;
          if ( v24 != *(_QWORD *)(a1 + 64)
            || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        a1 + 40,
                        v24 + 1,
                        v21),
                v16 >= 0) )
          {
            v25 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8 * (*(_QWORD *)(a1 + 48))++);
            if ( v25 )
              *v25 = v15;
          }
          if ( v16 >= 0 )
            v15 = 0LL;
          v29 = v15;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_zxqzz(v20, &ConnectedSearch_UploadEventEnqueued, a2, a3, a4, a5, a6);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_27:
  CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v29);
  return (unsigned int)v16;
}

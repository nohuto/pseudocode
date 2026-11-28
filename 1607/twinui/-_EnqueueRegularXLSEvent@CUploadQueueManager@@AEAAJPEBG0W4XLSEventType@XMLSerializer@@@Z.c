/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x18030AC64 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_4b02a7fee63eb168409c88395febfffc_::operator() @ 0x18030B31C (_lambda_4b02a7fee63eb168409c88395febfffc_--operator().c)
 *     _lambda_554046c4d7b3d2582d1526bc5b65fbf0_::operator() @ 0x18030B410 (_lambda_554046c4d7b3d2582d1526bc5b65fbf0_--operator().c)
 *     _lambda_5ca34908152c3b162be6324dff92da0f_::operator() @ 0x18030B510 (_lambda_5ca34908152c3b162be6324dff92da0f_--operator().c)
 *     _lambda_a2544662b0e547a126dc961d6fe886d0_::operator() @ 0x18030B9DC (_lambda_a2544662b0e547a126dc961d6fe886d0_--operator().c)
 *     _lambda_a9cd941188133f5ea4cdedb69d2710b8_::operator() @ 0x18030BCAC (_lambda_a9cd941188133f5ea4cdedb69d2710b8_--operator().c)
 *     _lambda_ce2682795a77eb31534609d86ac64546_::operator() @ 0x18030C0C0 (_lambda_ce2682795a77eb31534609d86ac64546_--operator().c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::operator() @ 0x18030C92C (_lambda_de3fb03487af7160ef5e406bce6d73ea_--operator().c)
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::operator() @ 0x18030CA10 (_lambda_df2c65ad88dc8acef89660336b92d893_--operator().c)
 *     _lambda_fc70e3769c65e5940a5b1d740656535a_::operator() @ 0x18030CE20 (_lambda_fc70e3769c65e5940a5b1d740656535a_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313860 (-Run@-$CTaskWrapper@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180326E04 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180327AF8 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(
        CUploadQueueManager *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  __int64 v9; // r9
  XLS_QUEUE_ENTRY *v10; // rbx
  int v11; // edi
  __int64 v12; // r9
  void *v13; // r8
  __int64 v14; // rdx
  XLS_QUEUE_ENTRY **v15; // rdx
  RTL_SRWLOCK *v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_DWORD *)v10 + 12) = a4;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v10,
            a2,
            0xFFFFFFFFFFFFFFFFuLL,
            v9);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v10 + 24,
              a3,
              0xFFFFFFFFFFFFFFFFuLL,
              v12);
      if ( v11 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)a1 + 112, (__int64)v17);
        v14 = *((_QWORD *)a1 + 16);
        v11 = 0;
        if ( v14 != *((_QWORD *)a1 + 18)
          || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (__int64)a1 + 120,
                      v14 + 1,
                      v13),
              v11 >= 0) )
        {
          v15 = (XLS_QUEUE_ENTRY **)(*((_QWORD *)a1 + 15) + 8 * (*((_QWORD *)a1 + 16))++);
          if ( v15 )
            *v15 = v10;
        }
        if ( v11 >= 0 )
          v10 = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
        if ( v11 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
          v11 = CUploadQueueManager::_FlushAndUploadUserEvents(a1);
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'(v10);
  return (unsigned int)v11;
}

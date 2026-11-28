/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4
 * Callers:
 *     _lambda_02a2a7689e50bd55096354443ee4f765_::operator() @ 0x18020BA14 (_lambda_02a2a7689e50bd55096354443ee4f765_--operator().c)
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x18020BAF8 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_21ff8654dfbfb7e06935abe2c85732a8_::operator() @ 0x18020BCDC (_lambda_21ff8654dfbfb7e06935abe2c85732a8_--operator().c)
 *     _lambda_3beacfcb5c5431f7a373adc9563bfe9a_::operator() @ 0x18020C0D0 (_lambda_3beacfcb5c5431f7a373adc9563bfe9a_--operator().c)
 *     _lambda_692f8b66749d46832e71c274674bb50b_::operator() @ 0x18020C6BC (_lambda_692f8b66749d46832e71c274674bb50b_--operator().c)
 *     _lambda_6c1060f5527daf5235c8718ca463348a_::operator() @ 0x18020C7CC (_lambda_6c1060f5527daf5235c8718ca463348a_--operator().c)
 *     _lambda_a9cd941188133f5ea4cdedb69d2710b8_::operator() @ 0x18020C954 (_lambda_a9cd941188133f5ea4cdedb69d2710b8_--operator().c)
 *     _lambda_cda9fed58fda65ef32ce572ecbd4cdc1_::operator() @ 0x18020CEF4 (_lambda_cda9fed58fda65ef32ce572ecbd4cdc1_--operator().c)
 *     _lambda_e02388237b8bc6bb99c7d93b292e474e_::operator() @ 0x18020D098 (_lambda_e02388237b8bc6bb99c7d93b292e474e_--operator().c)
 *     _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::operator() @ 0x18020DA38 (_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1802142D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180227C60 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18022891C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszJsonPayload,
        XMLSerializer::XLSEventType eventType)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  signed int v10; // edi
  unsigned __int64 v11; // r8
  unsigned __int64 celem; // rdx
  XLS_QUEUE_ENTRY **v13; // rdx
  _QWORD *v14; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+20h] [rbp-28h] BYREF

  v8 = operator new(0x38uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = eventType;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9,
            pszImpressionGUID,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_17;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9 + 1,
            pszJsonPayload,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_17;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
      &this->_srwDefaultXLSQueue.SRWLock_);
    celem = this->_rgDefaultUserQueue._celem;
    v10 = 0;
    if ( celem != this->_rgDefaultUserQueue._celemCapacity
      || (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgDefaultUserQueue,
                  celem + 1,
                  v11),
          v10 >= 0) )
    {
      v13 = &this->_rgDefaultUserQueue._parray[this->_rgDefaultUserQueue._celem++];
      if ( v13 )
        *v13 = (XLS_QUEUE_ENTRY *)v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
    v14 = 0LL;
    if ( v10 < 0 )
      v14 = v9;
    v9 = v14;
  }
  if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    v10 = CUploadQueueManager::_FlushAndUploadUserEvents(this);
LABEL_17:
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'((XLS_QUEUE_ENTRY *)v9);
  return (unsigned int)v10;
}

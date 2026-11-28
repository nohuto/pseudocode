/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020B07C
 * Callers:
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801EE4E8 (_lambda_1dd5c296f5582beb287b1a24c28619c4_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x1801EF21C (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x1801EF644 (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18020AFD0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18020BCEC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x18020BE48 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz @ 0x18020CC98 (McTemplateU0zxqzz.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        unsigned __int64 ullEnqueueTimeStamp,
        unsigned int hrError,
        wchar_t *pszUrlOrTemplateId,
        wchar_t *pszHttpResponseOrTargetId,
        wchar_t *pszTracingData,
        ConnectedSearchErrorType errorType,
        IAppLayoutItem *pParsingErrorItems)
{
  ERROR_QUEUE_ENTRY *v13; // rax
  ERROR_QUEUE_ENTRY *v14; // rbx
  signed int v15; // esi
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  unsigned __int64 celem; // r8
  ERROR_QUEUE_ENTRY *v18; // rdi
  unsigned __int64 v19; // rdx
  ERROR_QUEUE_ENTRY **v20; // rdx
  ERROR_QUEUE_ENTRY *v21; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v23; // [rsp+40h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+48h] [rbp-40h] BYREF

  v13 = (ERROR_QUEUE_ENTRY *)operator new(0x78uLL, &std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13->spszImpressionGUID._pszStringData = 0LL;
    v13->spszImpressionGUID._cchStringData = 0LL;
    v13->spszImpressionGUID._cchStringDataCapacity = 0LL;
    v13->spszTracingData._pszStringData = 0LL;
    v13->spszTracingData._cchStringData = 0LL;
    v13->spszTracingData._cchStringDataCapacity = 0LL;
    v13->spszUrlOrTemplateId._pszStringData = 0LL;
    v13->spszUrlOrTemplateId._cchStringData = 0LL;
    v13->spszUrlOrTemplateId._cchStringDataCapacity = 0LL;
    v13->spszHttpResponseOrTargetId._pszStringData = 0LL;
    v13->spszHttpResponseOrTargetId._cchStringData = 0LL;
    v13->spszHttpResponseOrTargetId._cchStringDataCapacity = 0LL;
    v13->spParsingErrorItems.ptr_ = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v14 == 0LL ? 0x8007000E : 0;
  if ( !v14 )
  {
LABEL_25:
    if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    {
      CUploadQueueManager::_ClearTimer(this, 1);
      _InterlockedExchange((volatile __int32 *)&this->_uRetryCount, 0);
      v15 = CUploadQueueManager::_FlushAndUploadErrors(this);
    }
    goto LABEL_28;
  }
  v14->ullEnqueueTimestamp = ullEnqueueTimeStamp;
  v14->hrError = hrError;
  v14->errorType = errorType;
  if ( (IAppLayoutItem *)v14->spParsingErrorItems.ptr_ != pParsingErrorItems )
  {
    v23.ptr_ = pParsingErrorItems;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
    v23.ptr_ = (IAppLayoutItem *)v14->spParsingErrorItems.ptr_;
    v14->spParsingErrorItems.ptr_ = (Windows::Data::Json::IJsonArray *)pParsingErrorItems;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v23);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v14->spszImpressionGUID,
          pszImpressionGUID,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v14->spszTracingData,
            pszTracingData,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v14->spszUrlOrTemplateId,
              pszUrlOrTemplateId,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v14->spszHttpResponseOrTargetId,
                pszHttpResponseOrTargetId,
                0x17318uLL);
        if ( v15 >= 0 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwErrorQueue.SRWLock_);
          if ( this->_rgErrorQueue._celem >= 0x19 )
          {
            celem = this->_rgErrorQueue._celem;
            v18 = *this->_rgErrorQueue._parray;
            if ( celem )
            {
              if ( --celem )
                memmove(this->_rgErrorQueue._parray, this->_rgErrorQueue._parray + 1, 8 * celem);
              --this->_rgErrorQueue._celem;
              if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
                McTemplateU0zxqzz(
                  v16,
                  &ConnectedSearch_ErrorInstDroppedOverflow,
                  v18->spszImpressionGUID._pszStringData,
                  v18->ullEnqueueTimestamp,
                  v18->hrError,
                  v18->spszUrlOrTemplateId._pszStringData,
                  v18->spszHttpResponseOrTargetId._pszStringData);
              goto LABEL_15;
            }
            v15 = -2147316575;
          }
          v18 = 0LL;
          if ( v15 < 0 )
          {
LABEL_23:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
            if ( v18 )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v18);
            goto LABEL_25;
          }
LABEL_15:
          v19 = this->_rgErrorQueue._celem;
          v15 = 0;
          if ( v19 != this->_rgErrorQueue._celemCapacity
            || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgErrorQueue,
                        v19 + 1,
                        celem),
                v15 >= 0) )
          {
            v20 = &this->_rgErrorQueue._parray[this->_rgErrorQueue._celem++];
            if ( v20 )
              *v20 = v14;
          }
          v21 = 0LL;
          if ( v15 < 0 )
            v21 = v14;
          v14 = v21;
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zxqzz(
              v16,
              &ConnectedSearch_UploadEventEnqueued,
              pszImpressionGUID,
              ullEnqueueTimeStamp,
              hrError,
              pszUrlOrTemplateId,
              pszHttpResponseOrTargetId);
          goto LABEL_23;
        }
      }
    }
  }
LABEL_28:
  if ( v14 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v14);
  return (unsigned int)v15;
}

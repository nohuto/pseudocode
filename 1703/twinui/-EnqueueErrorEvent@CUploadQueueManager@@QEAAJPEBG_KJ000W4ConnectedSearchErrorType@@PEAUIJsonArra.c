/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C
 * Callers:
 *     _lambda_2f83bac24877aba1555bbe88b300df6b_::operator() @ 0x18020BDBC (_lambda_2f83bac24877aba1555bbe88b300df6b_--operator().c)
 *     _lambda_5a7e0571a16ef37caa198b4377ef053d_::operator() @ 0x18020C558 (_lambda_5a7e0571a16ef37caa198b4377ef053d_--operator().c)
 *     _lambda_f889586f9a12edda17b62b623353f96f_::operator() @ 0x18020DB40 (_lambda_f889586f9a12edda17b62b623353f96f_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180227BE0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18022891C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180228A78 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     Template_zxqzz @ 0x1802298B8 (Template_zxqzz.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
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
  ERROR_QUEUE_ENTRY *v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 celem; // r8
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
          v16 = 0LL;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
            (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
            &this->_srwErrorQueue.SRWLock_);
          if ( this->_rgErrorQueue._celem >= 0x19 )
          {
            celem = this->_rgErrorQueue._celem;
            v16 = *this->_rgErrorQueue._parray;
            if ( celem )
            {
              if ( celem != 1 )
                memmove(this->_rgErrorQueue._parray, this->_rgErrorQueue._parray + 1, 8 * celem - 8);
              --this->_rgErrorQueue._celem;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
                Template_zxqzz(
                  v17,
                  &ConnectedSearch_ErrorInstDroppedOverflow,
                  v16->spszImpressionGUID._pszStringData,
                  v16->ullEnqueueTimestamp,
                  v16->hrError,
                  v16->spszUrlOrTemplateId._pszStringData,
                  v16->spszHttpResponseOrTargetId._pszStringData);
              goto LABEL_15;
            }
            v15 = -2147316575;
            v16 = 0LL;
          }
          if ( v15 < 0 )
          {
LABEL_23:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
            if ( v16 )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v16);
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
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_zxqzz(
              v17,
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

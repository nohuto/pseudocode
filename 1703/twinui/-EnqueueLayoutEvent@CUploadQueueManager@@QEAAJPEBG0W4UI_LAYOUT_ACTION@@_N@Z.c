/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180228120
 * Callers:
 *     _lambda_4c72cb873d82442d24e5b1f45ec1d32c_::operator() @ 0x18020C4C0 (_lambda_4c72cb873d82442d24e5b1f45ec1d32c_--operator().c)
 *     _lambda_dd80bfde7e2ba0b7fda37b4119540d59_::operator() @ 0x18020CFFC (_lambda_dd80bfde7e2ba0b7fda37b4119540d59_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x180214180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___::Run @ 0x180214200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B5A98 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221654 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180227C28 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x180228808 (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18022891C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTelemetryId,
        UI_LAYOUT_ACTION layoutAction,
        bool fIsApp)
{
  signed int EmptyJsonArray; // edi
  unsigned int i; // ebx
  bool v11; // r14
  unsigned int j; // esi
  LAYOUT_QUEUE_ENTRY *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  CJsonSerializer *v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 celem; // rdx
  LAYOUT_QUEUE_ENTRY **v19; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
    &this->_srwLayoutQueue.SRWLock_);
  for ( i = 0; ; ++i )
  {
    if ( i >= this->_rgLayoutQueue._celem )
    {
      v14 = operator new(0x40uLL, &std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        *v14 = 0LL;
        v14[1] = 0LL;
        v14[2] = 0LL;
        v14[3] = 0LL;
        v14[4] = 0LL;
        v14[5] = 0LL;
        v14[6] = 0LL;
        v14[7] = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      EmptyJsonArray = v15 == 0LL ? 0x8007000E : 0;
      if ( v15 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v15,
                           pszImpressionGUID,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v15 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v16, (Windows::Data::Json::IJsonArray **)v15 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(
                               this,
                               (LAYOUT_QUEUE_ENTRY *)v15,
                               pszTelemetryId,
                               layoutAction,
                               fIsApp);
            if ( EmptyJsonArray >= 0 )
            {
              celem = this->_rgLayoutQueue._celem;
              EmptyJsonArray = 0;
              if ( celem != this->_rgLayoutQueue._celemCapacity
                || (EmptyJsonArray = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                       (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgLayoutQueue,
                                       celem + 1,
                                       v17),
                    EmptyJsonArray >= 0) )
              {
                v19 = &this->_rgLayoutQueue._parray[this->_rgLayoutQueue._celem++];
                if ( v19 )
                  *v19 = (LAYOUT_QUEUE_ENTRY *)v15;
              }
              if ( EmptyJsonArray >= 0 )
                v15 = 0LL;
            }
          }
        }
        if ( v15 )
          LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v15);
      }
      goto LABEL_26;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_rgLayoutQueue._parray[i]->spszImpressionGUID,
           pszImpressionGUID,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
      break;
  }
  v11 = fIsApp;
  if ( fIsApp )
  {
    for ( j = 0; ; ++j )
    {
      v13 = this->_rgLayoutQueue._parray[i];
      if ( j >= v13->rgAppIds._celem )
        break;
      if ( CompareStringOrdinal(v13->rgAppIds._parray[j], -1, pszTelemetryId, -1, 1) == 2 )
        goto LABEL_26;
    }
  }
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(
                     this,
                     this->_rgLayoutQueue._parray[i],
                     pszTelemetryId,
                     layoutAction,
                     v11);
LABEL_26:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(this);
  return (unsigned int)EmptyJsonArray;
}

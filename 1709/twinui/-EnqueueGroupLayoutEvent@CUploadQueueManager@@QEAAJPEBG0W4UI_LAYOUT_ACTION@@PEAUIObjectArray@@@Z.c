/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18020B350
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801EDF9C (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801C8838 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C8838.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180204164 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020421C (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18020B018 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18020BCEC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        _RTL_SRWLOCK *pLocalRankerGroups,
        UI_LAYOUT_ACTION a4,
        IObjectArray *pszTelemetryId)
{
  unsigned int i; // ebx
  const wchar_t *v8; // rdx
  UI_LAYOUT_ACTION v9; // r8d
  signed int EmptyJsonArray; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rdx
  UI_LAYOUT_ACTION v15; // r8d
  unsigned __int64 v16; // r8
  unsigned __int64 celem; // rdx
  LAYOUT_QUEUE_ENTRY **v18; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+60h] [rbp+18h] BYREF

  srwQueueLock.sync_ = pLocalRankerGroups;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwLayoutQueue.SRWLock_);
  for ( i = 0; i < this->_rgLayoutQueue._celem; ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_rgLayoutQueue._parray[i]->spszImpressionGUID,
           pszImpressionGUID,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         this->_spJsonSerializer.ptr_,
                         v8,
                         v9,
                         pszTelemetryId,
                         this->_rgLayoutQueue._parray[i]->spJSONPayload.ptr_);
      goto LABEL_21;
    }
  }
  v11 = operator new(0x40uLL, &std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  EmptyJsonArray = v12 == 0LL ? 0x8007000E : 0;
  if ( v12 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v12,
                       pszImpressionGUID,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v12 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v13, (Windows::Data::Json::IJsonArray **)v12 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                           this->_spJsonSerializer.ptr_,
                           v14,
                           v15,
                           pszTelemetryId,
                           (Windows::Data::Json::IJsonArray *)v12[3]);
        if ( EmptyJsonArray >= 0 )
        {
          celem = this->_rgLayoutQueue._celem;
          EmptyJsonArray = 0;
          if ( celem != this->_rgLayoutQueue._celemCapacity
            || (EmptyJsonArray = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgLayoutQueue,
                                   celem + 1,
                                   v16),
                EmptyJsonArray >= 0) )
          {
            v18 = &this->_rgLayoutQueue._parray[this->_rgLayoutQueue._celem++];
            if ( v18 )
              *v18 = (LAYOUT_QUEUE_ENTRY *)v12;
          }
          if ( EmptyJsonArray >= 0 )
            v12 = 0LL;
        }
      }
    }
    if ( v12 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v12);
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(this);
  return (unsigned int)EmptyJsonArray;
}

/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802D3564
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D2F00 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D2FC0 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802D2C2C (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1802D4060 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016F0 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18031B85C (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180460310 (-AddRef@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U-$Inte.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(
        CInputHostLayout *this,
        const IHM_NOTIFICATION_DATA *pNotificationData)
{
  CSRWLock *p_srwPerWindowNotificationQueuesLock; // r13
  HWND__ *hwndToNotify; // rax
  CCoSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> > > *p_rgPerWindowNotificationQueues; // rdi
  const Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> *v7; // r8
  int Instance; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> *v11; // rdx
  IPerWindowNotificationQueue *ptr; // rcx
  unsigned __int64 v13; // r12
  unsigned __int64 i; // r15
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  IHM_NOTIFICATION_DATA *v17; // rdx
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> spQueue; // [rsp+30h] [rbp-40h] BYREF
  CPerWindowNotificationQueueFinder tcompare; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 iQueue; // [rsp+48h] [rbp-28h] BYREF
  IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA perWindowQueueData; // [rsp+50h] [rbp-20h] BYREF

  p_srwPerWindowNotificationQueuesLock = &this->_srwPerWindowNotificationQueuesLock;
  AcquireSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
  hwndToNotify = pNotificationData->hwndToNotify;
  p_rgPerWindowNotificationQueues = &this->_rgPerWindowNotificationQueues;
  spQueue.ptr_ = 0LL;
  v21.ptr_ = 0LL;
  tcompare._hwndToFind = hwndToNotify;
  Instance = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
               &this->_rgPerWindowNotificationQueues,
               &tcompare,
               v7,
               &iQueue);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( Instance < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueue);
    Instance = CPerWindowNotificationQueue_CreateInstance(pNotificationData->hwndToNotify, &spQueue.ptr_);
    if ( Instance < 0 )
      goto LABEL_14;
    celem = this->_rgPerWindowNotificationQueues._celem;
    Instance = 0;
    if ( celem != this->_rgPerWindowNotificationQueues._celemCapacity
      || (Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgPerWindowNotificationQueues,
                       celem + 1,
                       v9),
          Instance >= 0) )
    {
      v11 = &this->_rgPerWindowNotificationQueues._parray[this->_rgPerWindowNotificationQueues._celem++];
      if ( v11 )
      {
        ptr = spQueue.ptr_;
        v11->ptr_ = spQueue.ptr_;
        if ( ptr )
          ptr->AddRef(ptr);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&spQueue,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&p_rgPerWindowNotificationQueues->_parray[iQueue]);
  }
  if ( Instance >= 0 )
  {
    perWindowQueueData.notificationType = pNotificationData->notificationType;
    perWindowQueueData.eIhmMode = pNotificationData->eIhmMode;
    CopyRect(&perWindowQueueData.rcIHMPos, &pNotificationData->rcIHMPos);
    if ( pNotificationData->notificationType == IHM_SHOWING )
    {
      Instance = spQueue.ptr_->QueueNotification(spQueue.ptr_, &perWindowQueueData);
    }
    else
    {
      v13 = this->_rgPerWindowNotificationQueues._celem;
      for ( i = 0LL; i < v13; ++i )
        p_rgPerWindowNotificationQueues->_parray[i].ptr_->QueueNotification(
          p_rgPerWindowNotificationQueues->_parray[i].ptr_,
          &perWindowQueueData);
    }
  }
LABEL_14:
  ReleaseSRWLockExclusive(&p_srwPerWindowNotificationQueuesLock->m_SRWLock);
  if ( Instance >= 0 )
  {
    AcquireSRWLockExclusive(&this->_srwNotificationWorkQueueLock.m_SRWLock);
    Instance = 0;
    v16 = this->_rgNotificationWorkQueue._celem;
    if ( v16 != this->_rgNotificationWorkQueue._celemCapacity
      || (Instance = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                       (CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove> > *)&this->_rgNotificationWorkQueue,
                       v16 + 1,
                       v15),
          Instance >= 0) )
    {
      v17 = &this->_rgNotificationWorkQueue._parray[this->_rgNotificationWorkQueue._celem++];
      if ( v17 )
      {
        *(_OWORD *)&v17->hwndToNotify = *(_OWORD *)&pNotificationData->hwndToNotify;
        v17->rcIHMPos = pNotificationData->rcIHMPos;
      }
    }
    ReleaseSRWLockExclusive(&this->_srwNotificationWorkQueueLock.m_SRWLock);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
      SubmitThreadpoolWork(this->_ptpProcessNotificationQueueWork);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueue);
  return (unsigned int)Instance;
}

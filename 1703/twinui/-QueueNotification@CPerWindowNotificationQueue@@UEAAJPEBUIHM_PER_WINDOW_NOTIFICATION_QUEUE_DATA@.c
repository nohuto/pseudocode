/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1802D4280
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        CPerWindowNotificationQueue *this,
        const IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *pData)
{
  int v4; // edi
  unsigned __int64 v5; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v6; // rax
  IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *v7; // rdx
  IMarshal *v8; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  v6 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil>,1,0>::IPerWindowNotificationQueue::IUnknown::__vftable;
  if ( *(_BYTE *)&this->_lock.m_SRWLock.0 && pData->notificationType != IHM_HIDING )
  {
    if ( v6 )
    {
      if ( LODWORD(this->marshaller_.ptr_[3 * (_QWORD)v6 - 3].__vftable) == 1 )
        goto LABEL_11;
    }
    else if ( HIDWORD(this->_rgQueuedNotifications._celemCapacity) == 1 )
    {
      goto LABEL_11;
    }
  }
  v7 = (IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil>,1,0>::IPerWindowNotificationQueue::IUnknown::__vftable;
  v4 = 0;
  if ( v7 != this->_rgQueuedNotifications._parray
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)&this->marshaller_,
               (unsigned __int64)&v7->notificationType + 1,
               v5),
        v4 >= 0) )
  {
    v8 = &this->marshaller_.ptr_[3
                               * (__int64)++this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil>,1,0>::IPerWindowNotificationQueue::IUnknown::__vftable
                               - 3];
    if ( v8 )
    {
      *(_OWORD *)&v8->__vftable = *(_OWORD *)&pData->notificationType;
      v8[2].__vftable = *(IMarshal_vtbl **)&pData->rcIHMPos.bottom;
    }
  }
LABEL_11:
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  return (unsigned int)v4;
}

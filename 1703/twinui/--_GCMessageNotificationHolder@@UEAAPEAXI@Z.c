/*
 * XREFs of ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18003FF40
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003FA30 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Deta.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CMessageNotificationHolder *__fastcall CMessageNotificationHolder::`scalar deleting destructor'(
        CMessageNotificationHolder *this,
        char a2)
{
  IImmersiveWindowMessageNotification *ptr; // rcx

  ptr = this->_spNotify.ptr_;
  if ( ptr )
  {
    this->_spNotify.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_msgs);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

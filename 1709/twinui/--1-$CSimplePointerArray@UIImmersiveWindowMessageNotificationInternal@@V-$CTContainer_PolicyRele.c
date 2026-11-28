/*
 * XREFs of ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x180460E98
 * Callers:
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$6 @ 0x180460877 (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$6.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$7 @ 0x180460883 (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$7.c)
 *     _CImmersiveSessionIdleDetector::_CImmersiveSessionIdleDetector_::_1_::dtor$2 @ 0x180460FAF (_CImmersiveSessionIdleDetector--_CImmersiveSessionIdleDetector_--_1_--dtor$2.c)
 *     _CImmersiveSessionIdleDetector::_CImmersiveSessionIdleDetector_::_1_::dtor$3 @ 0x180460FBB (_CImmersiveSessionIdleDetector--_CImmersiveSessionIdleDetector_--_1_--dtor$3.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::~CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>(
        CSimplePointerArrayRelease<IImmersiveSessionIdleNotification> *this)
{
  unsigned __int64 i; // rdi
  IImmersiveSessionIdleNotification *v3; // rcx

  for ( i = 0LL; i < this->_celem; ++i )
  {
    v3 = this->_parray[i];
    if ( v3 )
      v3->Release(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}

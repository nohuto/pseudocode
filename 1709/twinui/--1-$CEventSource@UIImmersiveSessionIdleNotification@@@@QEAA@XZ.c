/*
 * XREFs of ??1?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAA@XZ @ 0x180460634
 * Callers:
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$2 @ 0x18046082B (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$2.c)
 *     _CImmersiveSessionIdleDetector::_CImmersiveSessionIdleDetector_::_1_::dtor$1 @ 0x180460F9F (_CImmersiveSessionIdleDetector--_CImmersiveSessionIdleDetector_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEventSource<IImmersiveSessionIdleNotification>::~CEventSource<IImmersiveSessionIdleNotification>(
        CEventSource<IImmersiveSessionIdleNotification> *this)
{
  unsigned __int64 i; // rdi
  IImmersiveSessionIdleNotification *v3; // rcx

  for ( i = 0LL; i < this->_spaSinks._celem; ++i )
  {
    v3 = this->_spaSinks._parray[i];
    if ( v3 )
      v3->Release(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}

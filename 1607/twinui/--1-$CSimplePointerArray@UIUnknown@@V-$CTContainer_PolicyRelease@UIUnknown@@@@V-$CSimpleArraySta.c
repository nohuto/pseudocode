/*
 * XREFs of ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ @ 0x1802737B8
 * Callers:
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$2 @ 0x1801EEB8E (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$3 @ 0x1801EEB9E (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$3.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801EEE10 (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801EEE20 (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$6 @ 0x1801F7BE2 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$6.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$7 @ 0x1801F7BF2 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$7.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x1802737F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::~CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>(
        __int64 a1)
{
  CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::RemoveAndReleaseAll(a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}

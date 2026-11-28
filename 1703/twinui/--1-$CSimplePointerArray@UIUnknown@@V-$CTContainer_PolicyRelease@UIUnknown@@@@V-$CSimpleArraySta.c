/*
 * XREFs of ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ @ 0x180189590
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$6 @ 0x18013DD52 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$6.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$7 @ 0x18013DD62 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$7.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$9 @ 0x18013DD7A (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$9.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$10 @ 0x18013DD8A (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$10.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$17 @ 0x18013DDEE (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$17.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$18 @ 0x18013DDFE (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$18.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$2 @ 0x18013DF5E (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$3 @ 0x18013DF6E (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$3.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$5 @ 0x18013DF86 (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$5.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$6 @ 0x18013DF96 (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$6.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x1801895C8 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::~CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>(
        CSimplePointerArrayRelease<IUnknown> *this)
{
  CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::RemoveAndReleaseAll(this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}

/*
 * XREFs of ??1?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ @ 0x180189614
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$8 @ 0x18013DD6E (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$8.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$11 @ 0x18013DD96 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$19 @ 0x18013DE0A (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$19.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$4 @ 0x18013DF7A (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$4.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$7 @ 0x18013DFA2 (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$7.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18013E1B0 (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CSimplePointerArrayRelease_IUnknown_::_CSimplePointerArrayRelease_IUnknown__::_1_::dtor$1 @ 0x1801895B9 (_CSimplePointerArrayRelease_IUnknown_--_CSimplePointerArrayRelease_IUnknown__--_1_--dtor$1.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x1803BDACF (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$1 @ 0x18047F614 (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::~CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>(
        CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID> > *this)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}

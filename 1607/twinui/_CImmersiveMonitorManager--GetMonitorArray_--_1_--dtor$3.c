/*
 * XREFs of _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$3 @ 0x1801EEB9E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::~CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>(*(_QWORD *)(a2 + 144));
}

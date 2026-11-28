/*
 * XREFs of ??1?$HandleT@UChangeNotificationTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C00BC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$11 @ 0x18009039A (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::~HandleT<ChangeNotificationTraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<ChangeNotificationTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(a1);
}

/*
 * XREFs of ??1?$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BF7D8
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$5 @ 0x18008D96D (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$6 @ 0x18008D980 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$7 @ 0x18008D993 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$8 @ 0x18008D9A6 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$9 @ 0x18008D9B9 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$9 @ 0x180090374 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$10 @ 0x180090387 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800857F0 (-InternalClose@-$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::~HandleT<WnfSubscriptionTraits>(_QWORD *a1)
{
  bool v1; // zf
  void **v2; // rax
  int LastError; // eax

  v1 = a1[1] == 0LL;
  v2 = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  if ( !v1 )
  {
    LOBYTE(v2) = Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose((__int64)a1);
    if ( !(_BYTE)v2 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = 0LL;
  }
  return (char)v2;
}

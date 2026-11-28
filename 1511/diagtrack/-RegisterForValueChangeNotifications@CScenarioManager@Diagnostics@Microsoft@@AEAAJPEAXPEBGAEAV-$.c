/*
 * XREFs of ?RegisterForValueChangeNotifications@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAXPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@K@Z @ 0x18000AA28
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        __int64 a4)
{
  HKEY *phkResult; // r14
  unsigned int i; // edi
  unsigned __int32 Key; // ebx
  BOOL fAsynchronous; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  phkResult = (HKEY *)(a4 + 8);
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(a4);
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a3, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
    if ( !Key )
    {
      Key = RegNotifyChangeKeyValue(*phkResult, 0, 4u, a2, 1);
      if ( !Key )
        return 0LL;
    }
    Sleep(0x64u);
  }
  if ( !Key )
    return 0LL;
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x3A2,
           (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
           (const char *)Key,
           fAsynchronous);
}

/*
 * XREFs of ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64
 * Callers:
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D6B0 (-_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D71C (-_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150 (-_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z.c)
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78 (-RuntimeClassInitialize@CApplicationManager@@QEAAJXZ.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_CloakRogueWindow(CApplicationManager *this, HWND a2)
{
  PVOID Ptr; // rcx
  __int64 (__fastcall *v3)(__int64, HWND, int); // rax

  Ptr = CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
  v3 = *(__int64 (__fastcall **)(__int64, HWND, int))(*(_QWORD *)Ptr + 24LL);
  if ( v3 == CPrivilegedPresentationOperations::SetShellCloak )
    CPrivilegedPresentationOperations::SetShellCloak((__int64)Ptr, a2, 1);
  else
    v3((__int64)Ptr, a2, 1);
}

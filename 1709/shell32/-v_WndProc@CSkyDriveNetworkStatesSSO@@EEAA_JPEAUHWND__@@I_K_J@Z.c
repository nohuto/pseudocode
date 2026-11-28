/*
 * XREFs of ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7B40
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B79C0 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800B7AEC (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x1800B7BF0 (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800B7EAC (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

LRESULT __fastcall CSkyDriveNetworkStatesSSO::v_WndProc(
        CSkyDriveNetworkStatesSSO *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v8; // rax
  bool v9; // zf
  CSkyDriveNetworkStatesSSO *v10; // rcx

  v5 = 0LL;
  if ( a3 != 536 )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a4 == 32787 )
  {
    v8 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v8 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v8 )
    {
      if ( *(_DWORD *)(lParam + 16) != 4 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v9 = *(_DWORD *)(lParam + 20) == 0;
      *((_BYTE *)this + 32) = v9;
      v10 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
      if ( v9 )
      {
        CSkyDriveNetworkStatesSSO::DisableNetworkHandler(v10);
      }
      else
      {
        CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(v10);
        CSkyDriveNetworkStatesSSO::UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)((char *)this - 24));
      }
    }
  }
  return v5;
}

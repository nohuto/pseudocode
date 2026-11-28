/*
 * XREFs of ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180021FE0
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180021A60 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180021B74 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F8C (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 */

LRESULT __fastcall CSkyDriveNetworkStatesSSO::v_WndProc(
        CSkyDriveNetworkStatesSSO *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  CSkyDriveNetworkStatesSSO *v7; // rcx
  __int64 v8; // rax
  _BOOL8 v9; // rax
  CSkyDriveNetworkStatesSSO *v10; // rbx

  v5 = 0LL;
  if ( a3 != 536 )
  {
    if ( a3 != 1025 )
      return DefWindowProcW(a2, a3, a4, lParam);
    v7 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
LABEL_6:
    CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(v7, 1);
    return v5;
  }
  if ( a4 == 32787 )
  {
    v8 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v8 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v8 )
    {
      v9 = *(_DWORD *)(lParam + 20) == 0;
      *((_BYTE *)this + 64) = v9;
      if ( v9 )
      {
        CSkyDriveNetworkStatesSSO::DisableNetworkHandler((CSkyDriveNetworkStatesSSO *)((char *)this - 24));
        return v5;
      }
      v10 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
      CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(
        (CSkyDriveNetworkStatesSSO *)((char *)this - 24),
        (const unsigned __int16 *)lParam);
      v7 = v10;
      goto LABEL_6;
    }
  }
  return v5;
}

/*
 * XREFs of ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180127280
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180127050 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 */

LRESULT __fastcall CSkyDriveNetworkStatesSSO::v_WndProc(
        CSkyDriveNetworkStatesSSO *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v7; // rax
  _BOOL8 v8; // rax
  CSkyDriveNetworkStatesSSO *v9; // rcx

  v5 = 0LL;
  if ( a3 != 536 )
  {
    if ( a3 != 1025 )
      return DefWindowProcW(a2, a3, a4, lParam);
    v9 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
LABEL_11:
    CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(v9, 1);
    return v5;
  }
  if ( a4 == 32787 )
  {
    v7 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v7 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v7 )
    {
      v8 = *(_DWORD *)(lParam + 20) == 0;
      *((_BYTE *)this + 64) = v8;
      if ( !v8 )
      {
        v9 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
        goto LABEL_11;
      }
    }
  }
  return v5;
}

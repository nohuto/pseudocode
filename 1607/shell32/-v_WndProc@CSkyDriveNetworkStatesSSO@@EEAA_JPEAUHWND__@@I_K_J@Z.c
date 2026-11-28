/*
 * XREFs of ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065700
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800655F8 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800656B4 (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 */

LRESULT __fastcall CSkyDriveNetworkStatesSSO::v_WndProc(
        CSkyDriveNetworkStatesSSO *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v7; // rax
  _BOOL8 v8; // rax
  CSkyDriveNetworkStatesSSO *v9; // rbx
  CSkyDriveNetworkStatesSSO *v10; // rcx

  v5 = 0LL;
  if ( a3 != 536 )
  {
    if ( a3 != 1025 )
      return DefWindowProcW(a2, a3, a4, lParam);
    v10 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
LABEL_11:
    CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(v10, 1);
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
      *((_BYTE *)this + 88) = v8;
      if ( v8 )
      {
        CSkyDriveNetworkStatesSSO::DisableNetworkHandler((CSkyDriveNetworkStatesSSO *)((char *)this - 24));
        return v5;
      }
      v9 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
      CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled((CSkyDriveNetworkStatesSSO *)((char *)this - 24));
      v10 = v9;
      goto LABEL_11;
    }
  }
  return v5;
}

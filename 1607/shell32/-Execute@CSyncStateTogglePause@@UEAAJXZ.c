/*
 * XREFs of ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x180407F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18000FA94 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18015D838 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180408840 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180408D04 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CSyncStateTogglePause::Execute(CSyncStateTogglePause *this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  CSyncRootCommandStateBase *v4; // rcx
  struct IShellItemArray *v5; // rdx
  bool v6; // r8

  v2 = -2147418113;
  if ( (unsigned int)CWRLExecuteCommandBase::_SelectionCount(this) == 1 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((IUnknown **)this + 4),
      40983 - (*((_BYTE *)this + 112) != 0),
      v3,
      *((struct IShellItemArray **)this + 13));
    v2 = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v4, *((struct IShellItemArray **)this + 13)) )
    {
      LOBYTE(v5) = *((_BYTE *)this + 112);
      return (unsigned int)Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
                             *((Windows::Internal::SyncRootHelpers **)this + 13),
                             v5,
                             v6);
    }
  }
  return v2;
}

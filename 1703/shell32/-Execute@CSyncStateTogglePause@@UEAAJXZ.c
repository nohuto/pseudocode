/*
 * XREFs of ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x180377F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180378D10 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180379140 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803792DC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CSyncStateTogglePause::Execute(CSyncStateTogglePause *this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  CSyncRootCommandStateBase *v4; // rcx
  struct IShellItemArray *v5; // rdx
  bool v6; // r8

  v2 = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount(this) == 1 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((struct IUnknown **)this + 4),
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

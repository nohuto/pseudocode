/*
 * XREFs of ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803E29E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x180028E4C (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180028EB0 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x180213E34 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x1803E309C (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803E3438 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CErrorResolutionVerb::Execute(struct IShellItemArray **this)
{
  int SelectedItem; // ebx
  CSyncRootCommandStateBase *v3; // rcx
  __int64 v4; // r8
  struct IShellItem *v5; // rdx
  int v7; // [rsp+30h] [rbp-28h]
  struct IShellItem *v8; // [rsp+40h] [rbp-18h] BYREF

  SelectedItem = -2147418113;
  if ( CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
  {
    SelectedItem = -2013081589;
    if ( !CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v3, this[13]) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
      SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(
                       (CWRLExecuteCommandBase *)this,
                       0,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&v8);
      if ( SelectedItem >= 0 )
      {
        v7 = 1;
        _Fire_CommandHandlerInvokeTelemetry(40981, 0, v4, 2, v8, this[4], v7);
        if ( (int)CErrorResolutionVerb::_ExecuteConflictResolutionHandler((POINT *)this - 1, v8) < 0 )
          Windows::Internal::SyncRootHelpers::ResolveItemError(v8, v5);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)SelectedItem;
}

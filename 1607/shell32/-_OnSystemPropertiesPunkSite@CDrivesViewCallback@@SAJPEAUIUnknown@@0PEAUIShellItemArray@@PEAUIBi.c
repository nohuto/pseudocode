/*
 * XREFs of ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z @ 0x180464EB8 (--0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x180465130 (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 *     ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465F30 (-_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnSystemPropertiesPunkSite(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  struct IUnknown *v4; // rbx
  int v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF

  v9 = 0;
  v4 = a2;
  _Fire_CommandHandlerInvokeTelemetry(13650, 0, (__int64)a3, 2, 0LL, a2, v9);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v10, a1, v4);
  LODWORD(v4) = CDrivesViewCallback::_OnSystemProperties(a1, a3, a4);
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v10);
  return (unsigned int)v4;
}

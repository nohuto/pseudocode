/*
 * XREFs of ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     SHStartNetConnectionDialogW @ 0x180319620 (SHStartNetConnectionDialogW.c)
 *     ??0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z @ 0x180464EB8 (--0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x180465130 (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnMapDrivePunkSite(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  struct IUnknown *v4; // rbx
  int v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0;
  v4 = a2;
  _Fire_CommandHandlerInvokeTelemetry(13632, 0, (__int64)a3, 2, 0LL, a2, v7);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v8, a1, v4);
  LODWORD(v4) = SHStartNetConnectionDialogW(0LL, 0LL, 1u);
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v8);
  return (unsigned int)v4;
}

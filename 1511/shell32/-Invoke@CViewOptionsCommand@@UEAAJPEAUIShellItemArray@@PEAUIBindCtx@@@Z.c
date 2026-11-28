/*
 * XREFs of ?Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180271340
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x180274A34 (-_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CViewOptionsCommand::Invoke(
        CViewOptionsCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r8

  v3 = (IUnknown *)*((_QWORD *)this - 1);
  v4 = 0;
  if ( _IsFolderOptionsRestricted(v3) )
  {
    SHRestrictedMessageBox(0LL);
  }
  else
  {
    _Fire_CommandHandlerInvokeTelemetry(12298, 0, v5, 2, 0LL, v3, 0);
    return (unsigned int)IUnknown_QueryServiceExec(v3, &IID_IShellBrowser, &CGID_Explorer, 6LL, 0, 0LL, 0LL);
  }
  return v4;
}

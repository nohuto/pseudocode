/*
 * XREFs of ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z @ 0x180051E54
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18005201C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 */

char __fastcall FileExplorerTelemetry::CommandHandlerInvoke<enum EXPLORER_COMMAND_SQM_ID &,enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION &,enum RIBBON_VISIBILITY &,enum EXPLORER_COMMAND_SQM_SELECTED_STATE &,IShellItem * &,IUnknown * &,unsigned long &>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  wil::TraceLoggingProvider *v11; // rax
  char result; // al

  v11 = FileExplorerTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v11);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::CommandHandlerInvoke_(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}

/*
 * XREFs of ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x1800D22B4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800D0A58 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801BE398 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800D0900 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 */

PiiSafeShellitemParsingNameEvent *__fastcall PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        PiiSafeShellitemParsingNameEvent *this,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  char v3; // di
  PiiSafeShellitemParsingNameEvent *result; // rax

  v3 = 0;
  *(_WORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  if ( *((_BYTE *)a2 + 9) || (PiiSafeShellitemParsingName::EnsurePiiSafe(a3), *((_BYTE *)a3 + 9)) )
    v3 = 1;
  result = this;
  *((_BYTE *)this + 1) = v3;
  return result;
}

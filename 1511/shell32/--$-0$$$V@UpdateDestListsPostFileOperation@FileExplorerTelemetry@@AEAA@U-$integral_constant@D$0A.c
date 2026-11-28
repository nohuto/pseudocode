/*
 * XREFs of ??$?0$$$V@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180023498
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x180023554 (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

FileExplorerTelemetry::UpdateDestListsPostFileOperation *__fastcall FileExplorerTelemetry::UpdateDestListsPostFileOperation::UpdateDestListsPostFileOperation(
        FileExplorerTelemetry::UpdateDestListsPostFileOperation *this)
{
  __int64 v2; // rdx

  v2 = *((_QWORD *)FileExplorerTelemetry::Instance() + 1);
  *((_QWORD *)this + 5) = (char *)this + 104;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_QWORD *)this + 12) = v2;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = "UpdateDestListsPostFileOperation";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  FileExplorerTelemetry::UpdateDestListsPostFileOperation::StartActivity(this);
  return this;
}

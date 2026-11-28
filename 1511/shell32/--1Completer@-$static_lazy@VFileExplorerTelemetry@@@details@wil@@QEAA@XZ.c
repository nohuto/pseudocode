/*
 * XREFs of ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800713C4
 * Callers:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180071440 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?Initialize@FileExplorerTelemetry@@MEAAXXZ @ 0x180071590 (-Initialize@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax
  void (__fastcall *v5)(FileExplorerTelemetry *__hidden); // rsi

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)FileExplorerLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    v5 = (void (__fastcall *)(FileExplorerTelemetry *__hidden))*((_QWORD *)v4.Ptr + 1);
    if ( v5 == FileExplorerTelemetry::Initialize )
      FileExplorerTelemetry::Initialize((FileExplorerTelemetry *)&v2[1]);
    else
      v5((FileExplorerTelemetry *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}

/*
 * XREFs of ??1Completer@?$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ @ 0x1805B72A0
 * Callers:
 *     ??$?0$$$V@ExecutePinVerb@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B5E90 (--$-0$$$V@ExecutePinVerb@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@ExecuteUnpinVerb@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B5F50 (--$-0$$$V@ExecuteUnpinVerb@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@GetPinUnpinVerbForTile@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B6010 (--$-0$$$V@GetPinUnpinVerbForTile@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ @ 0x1805B9178 (-Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<SharedModelTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)SharedModelTelemetryLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}

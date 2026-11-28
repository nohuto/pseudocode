/*
 * XREFs of ??1?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180011A84
 * Callers:
 *     ??__Fwrapper@?1??Instance@FileExplorerTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187A50 (--__Fwrapper@-1--Instance@FileExplorerTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180011B10 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<FileExplorerTelemetry>::~static_lazy<FileExplorerTelemetry>()
{
  unsigned int result; // eax
  void *(__fastcall *v1)(FileExplorerTelemetry *__hidden, unsigned int); // rdi
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(void *(__fastcall **)(FileExplorerTelemetry *__hidden, unsigned int))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerTelemetry::`vector deleting destructor' )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
    else
      return (__int64)v1((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}

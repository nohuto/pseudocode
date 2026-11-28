/*
 * XREFs of ??1?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ @ 0x180071474
 * Callers:
 *     ??__Fwrapper@?1??Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ @ 0x180187A40 (--__Fwrapper@-1--Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180011B10 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<FileExplorerLogging>::~static_lazy<FileExplorerLogging>()
{
  unsigned int result; // eax
  FileExplorerTelemetry *(__fastcall *v1)(FileExplorerTelemetry *, char); // rdi
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(FileExplorerTelemetry *(__fastcall **)(FileExplorerTelemetry *, char))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerTelemetry::`vector deleting destructor' )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
    else
      return (__int64)v1((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}

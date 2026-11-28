/*
 * XREFs of ??1?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ @ 0x180089E14
 * Callers:
 *     ??__Fwrapper@?1??Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801C42D0 (--__Fwrapper@-1--Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x1800137B0 (--_EFileExplorerLogging@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<FileExplorerLogging>::~static_lazy<FileExplorerLogging>()
{
  unsigned int result; // eax
  FileExplorerLogging *(__fastcall *v1)(FileExplorerLogging *, char); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(FileExplorerLogging *(__fastcall **)(FileExplorerLogging *, char))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerLogging::`vector deleting destructor' )
      return (unsigned int)FileExplorerLogging::`vector deleting destructor'((FileExplorerLogging *)Context, 0);
    else
      return (__int64)v1((FileExplorerLogging *)Context, 0);
  }
  return result;
}

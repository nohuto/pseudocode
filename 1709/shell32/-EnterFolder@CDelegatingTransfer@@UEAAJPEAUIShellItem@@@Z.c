/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18024C750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18024C5C0 (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 9);
  v3 = -2147418113;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v2 + 112LL))(v2, a2);
  else
    CheckAndReportError(2147549183LL);
  return v3;
}

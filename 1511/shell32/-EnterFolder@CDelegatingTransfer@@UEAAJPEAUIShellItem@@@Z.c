/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1802987F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180298680 (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 9);
  v3 = -2147418113;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *))(*(_QWORD *)v2 + 112LL))(
             *((_QWORD *)this + 9),
             a2);
  else
    CheckAndReportError(2147549183LL);
  return v3;
}

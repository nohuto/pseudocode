/*
 * XREFs of ?GetAdvise@CDefView@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z @ 0x180086F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetAdvise(CDefView *this, unsigned int *a2, unsigned int *a3, struct IAdviseSink **a4)
{
  __int64 v6; // rsi

  if ( a2 )
    *a2 = *((_DWORD *)this + 228);
  if ( a3 )
    *a3 = *((_DWORD *)this + 229);
  if ( a4 )
  {
    v6 = *((_QWORD *)this + 113);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this + 113));
    *a4 = (struct IAdviseSink *)*((_QWORD *)this + 113);
  }
  return 0LL;
}

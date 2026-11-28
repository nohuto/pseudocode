/*
 * XREFs of ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18039A440
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMVPToken::SetAdvise(CMVPToken *this, __int64 a2, __int64 a3, struct IAdviseSink *a4)
{
  _QWORD *v4; // rbx

  v4 = (_QWORD *)((char *)this + 64);
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  if ( a4 )
  {
    *v4 = a4;
    ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  return 0LL;
}

/*
 * XREFs of ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1804BA530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1802271F0 (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

void __fastcall ATL::CComTypeInfoHolder::Cleanup(__int64 a1)
{
  __int64 v1; // rsi
  ATL::CComTypeInfoHolder::stringdispid *v3; // rcx

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 24);
    if ( v1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL))(*(_QWORD *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
    v3 = *(ATL::CComTypeInfoHolder::stringdispid **)(a1 + 40);
    if ( v3 )
      ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}

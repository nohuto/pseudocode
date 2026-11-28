/*
 * XREFs of ??1?$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ @ 0x1801656AC
 * Callers:
 *     ??__Fwrapper@?1??Instance@SharedModelTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187DF0 (--__Fwrapper@-1--Instance@SharedModelTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall wil::details::static_lazy<SharedModelTelemetry>::~static_lazy<SharedModelTelemetry>(__int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(&`SharedModelTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&v2, &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}

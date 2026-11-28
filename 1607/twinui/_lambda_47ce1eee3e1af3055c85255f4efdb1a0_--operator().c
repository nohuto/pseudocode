/*
 * XREFs of _lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator() @ 0x1804C1EE0
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@Z @ 0x1804C1BEC (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efd.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1;
  CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*(_QWORD *)a1 + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 152LL) + 32LL))(
                  *(_QWORD *)(*(_QWORD *)v4 + 152LL),
                  a2,
                  a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)v4;
}

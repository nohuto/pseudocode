/*
 * XREFs of _lambda_658a3fa816ed063ab2a742e9c2daa15b_::operator() @ 0x180591728
 * Callers:
 *     ??$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@Z @ 0x1805913C0 (--$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@Call.c)
 * Callees:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_658a3fa816ed063ab2a742e9c2daa15b_::operator()(__int64 a1, __int64 a2, bool *a3)
{
  _DWORD *v3; // rdi
  CallerIdentity::ApiPolicyChecker *v5; // rbp
  int v7; // esi
  int *v8; // r8
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v5 = *(CallerIdentity::ApiPolicyChecker **)a1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, v3);
  if ( v7 >= 0 )
  {
    if ( !*v3 && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v5, (unsigned __int16 *)&v10, v8) >= 0 )
      *v3 = v10;
    *a3 = **(_DWORD **)(a1 + 8) == 0;
  }
  return (unsigned int)v7;
}

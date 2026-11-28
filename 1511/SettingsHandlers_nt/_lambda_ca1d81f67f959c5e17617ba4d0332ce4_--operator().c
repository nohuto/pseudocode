/*
 * XREFs of _lambda_ca1d81f67f959c5e17617ba4d0332ce4_::operator() @ 0x1801F6388
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_ca1d81f67f959c5e17617ba4d0332ce4_@@@details@wil@@QEAA@XZ @ 0x1801F6088 (--1-$ScopeExitFn@V_lambda_ca1d81f67f959c5e17617ba4d0332ce4_@@@details@wil@@QEAA@XZ.c)
 *     ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F810C (-_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV-$function@$$.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_ca1d81f67f959c5e17617ba4d0332ce4_::operator()(IUnknown **a1)
{
  IUnknown *v1; // rcx
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *ppOldObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  ppOldObject = 0LL;
  v2 = CoSwitchCallContext(v1, &ppOldObject);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    783LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

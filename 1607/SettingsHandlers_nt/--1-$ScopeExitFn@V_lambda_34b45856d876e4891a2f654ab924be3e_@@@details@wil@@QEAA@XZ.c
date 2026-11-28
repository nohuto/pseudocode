/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_34b45856d876e4891a2f654ab924be3e_@@@details@wil@@QEAA@XZ @ 0x1801F18DC
 * Callers:
 *     ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F3748 (-_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV-$function@$$.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext_::_1_::dtor$1 @ 0x1801F3810 (_SystemSettings--DataModel--CUserManagerSingleton--_SwitchToBrokerCallingContext_--_1_--dtor$1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>::~ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *ppOldObject; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    ppOldObject = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
    v1 = CoSwitchCallContext(*(IUnknown **)a1, &ppOldObject);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x312,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v1);
  }
}

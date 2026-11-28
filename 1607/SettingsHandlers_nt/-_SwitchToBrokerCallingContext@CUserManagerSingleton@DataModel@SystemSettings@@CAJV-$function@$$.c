/*
 * XREFs of ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F3748
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18018E868 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_34b45856d876e4891a2f654ab924be3e_@@@details@wil@@QEAA@XZ @ 0x1801F18DC (--1-$ScopeExitFn@V_lambda_34b45856d876e4891a2f654ab924be3e_@@@details@wil@@QEAA@XZ.c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x1801F1B40 (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IUnknown *v9; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = CoSwitchCallContext(0LL, &v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v10 = v9;
    wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)v7, &v10);
    v5 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a1);
    v3 = v5;
    if ( v5 >= 0 )
    {
      wil::details::ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>::~ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>((__int64)v7);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v5);
      wil::details::ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>::~ScopeExitFn<_lambda_34b45856d876e4891a2f654ab924be3e_>((__int64)v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)v2);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a1, v4);
  return v3;
}

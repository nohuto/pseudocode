/*
 * XREFs of ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C0920
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_db3e41fca1b9b6feaabb208ae05e7bb1_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1800C5690 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_db3e41fca1b9b6feaabb208ae05e7bb1_@@$0A@@wistd@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C599C (-_GetScalingSessionKey@CDisplayDataSingleton@@AEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDisplayDataSingleton::IsWin8DPIScalingChangePending(CDisplayDataSingleton *this)
{
  HKEY v1; // rcx
  const char *v2; // r9
  HKEY *v4; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v5; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int pvData; // [rsp+78h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF

  pvData = 0;
  try
  {
    CDisplayDataSingleton::_GetScalingSessionKey(this, &v4, 0LL);
    pcbData = 4;
    if ( v4 )
      v1 = *v4;
    else
      v1 = 0LL;
    RegGetValueW(v1, 0LL, L"PendingWin8DpiChange", 0x20000018u, 0LL, &pvData, &pcbData);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9B3,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      v2);
  }
  return pvData != 0;
}

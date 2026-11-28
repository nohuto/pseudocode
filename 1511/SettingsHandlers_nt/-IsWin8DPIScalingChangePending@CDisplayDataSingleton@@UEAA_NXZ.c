/*
 * XREFs of ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C41F0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_5454c586200a9474dc8b8090e331cfe8_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1800C9D40 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_5454c586200a9474dc8b8090e331cfe8_@@$0A@@wistd@@.c)
 *     ?get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB9D0 (-get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBCF0 (-get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C9F44 (-_GetScalingSessionKey@CDisplayDataSingleton@@AEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDisplayDataSingleton::IsWin8DPIScalingChangePending(CDisplayDataSingleton *this)
{
  HKEY v1; // rcx
  std::_Ref_count_base *v2; // rcx
  unsigned int v4; // eax
  HKEY *v5; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int pvData; // [rsp+78h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF

  pvData = 0;
  try
  {
    CDisplayDataSingleton::_GetScalingSessionKey(this, &v5, 0LL);
    pcbData = 4;
    if ( v5 )
      v1 = *v5;
    else
      v1 = 0LL;
    RegGetValueW(v1, 0LL, L"PendingWin8DpiChange", 0x20000018u, 0LL, &pvData, &pcbData);
    v2 = v6;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  catch ( ... )
  {
    v4 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2997LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v4);
  }
  return pvData != 0;
}

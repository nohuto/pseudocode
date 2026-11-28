/*
 * XREFs of _lambda_4f8f259f19e8562a9dceee120288a929_::operator() @ 0x1800CE948
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_4f8f259f19e8562a9dceee120288a929_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1800D2440 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_4f8f259f19e8562a9dceee120288a929_@@$0A@@wistd@@.c)
 * Callees:
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall lambda_4f8f259f19e8562a9dceee120288a929_::operator()(
        SystemSettings::DataModel::DisplayColorProfileBase **a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( !a2 )
      SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      a4);
  }
}

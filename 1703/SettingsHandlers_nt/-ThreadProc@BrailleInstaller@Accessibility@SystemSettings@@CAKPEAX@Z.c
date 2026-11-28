/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     wil::ScopeExit__lambda_c390a8c477de5b1ec64f786a0904a57b___ @ 0x180081540 (wil--ScopeExit__lambda_c390a8c477de5b1ec64f786a0904a57b___.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z @ 0x180081864 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U.c)
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800820CC (_anonymous_namespace_--FodInstaller--Install.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180278CC8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(_QWORD *a1)
{
  HANDLE *v2; // rcx
  const char *v3; // r9
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v8,
      a1);
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v10,
      &v8);
    wil::ScopeExit__lambda_c390a8c477de5b1ec64f786a0904a57b___(&v12, &v10);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      v8,
      0);
    if ( anonymous_namespace_::FodInstaller::Install(v2) )
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v8,
        1);
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v8,
        2);
      if ( anonymous_namespace_::DriverInstaller::Install() )
      {
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v8,
          3);
        v14 = 0;
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v8,
          4);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        if ( a1 )
        {
          v4 = (std::_Ref_count_base *)a1[1];
          if ( v4 )
            std::_Ref_count_base::_Decref(v4);
          operator delete(a1);
        }
        result = 0LL;
      }
      else
      {
        if ( v14 )
          std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
            v12,
            5);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        if ( a1 )
        {
          v6 = (std::_Ref_count_base *)a1[1];
          if ( v6 )
            std::_Ref_count_base::_Decref(v6);
          operator delete(a1);
        }
        result = 0LL;
      }
    }
    else
    {
      if ( v14 )
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v12,
          5);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      if ( a1 )
      {
        v7 = (std::_Ref_count_base *)a1[1];
        if ( v7 )
          std::_Ref_count_base::_Decref(v7);
        operator delete(a1);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v3);
  }
  return result;
}

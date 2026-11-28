/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180081840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z @ 0x180080844 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@U_Nil@std@@U45@U45@U.c)
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180080F98 (_anonymous_namespace_--DriverInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800810B4 (_anonymous_namespace_--FodInstaller--Install.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rdi
  __int64 v3; // r14
  HANDLE *v4; // rcx
  const char *v5; // r9
  std::_Ref_count_base *v6; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-20h]
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v10,
      a1);
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v12,
      &v10);
    v2 = v13;
    v15 = v13;
    v3 = v12;
    v14 = v12;
    v16 = 1;
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      v10,
      0);
    if ( anonymous_namespace_::FodInstaller::Install(v4) )
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v10,
        1);
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v10,
        2);
      if ( anonymous_namespace_::DriverInstaller::Install() )
      {
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v10,
          3);
        v16 = 0;
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v10,
          4);
        if ( v2 )
          std::_Ref_count_base::_Decref(v2);
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        if ( a1 )
        {
          v6 = (std::_Ref_count_base *)a1[1];
          if ( v6 )
            std::_Ref_count_base::_Decref(v6);
          operator delete(a1);
        }
        result = 0LL;
      }
      else
      {
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v3,
          5);
        if ( v2 )
          std::_Ref_count_base::_Decref(v2);
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        if ( a1 )
        {
          v8 = (std::_Ref_count_base *)a1[1];
          if ( v8 )
            std::_Ref_count_base::_Decref(v8);
          operator delete(a1);
        }
        result = 0LL;
      }
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v3,
        5);
      if ( v2 )
        std::_Ref_count_base::_Decref(v2);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      if ( a1 )
      {
        v9 = (std::_Ref_count_base *)a1[1];
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        operator delete(a1);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F7,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v5);
  }
  return result;
}

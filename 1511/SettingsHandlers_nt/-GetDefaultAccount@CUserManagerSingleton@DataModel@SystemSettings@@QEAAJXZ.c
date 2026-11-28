/*
 * XREFs of ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F6538
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA880 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F6FD0 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F76C8 (-ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@01@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5B74 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authenticat.c)
 *     ?_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7B88 (-_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F810C (-_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV-$function@$$.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetDefaultAccount(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // r14
  __int128 v9; // [rsp+28h] [rbp-49h]
  void **v10; // [rsp+40h] [rbp-31h] BYREF
  __int128 v11; // [rsp+48h] [rbp-29h]
  void ***v12; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v14; // [rsp+E0h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v15; // [rsp+E8h] [rbp+77h] BYREF
  void ***v16; // [rsp+F0h] [rbp+7Fh]

  v2 = SystemSettings::DataModel::CUserManagerSingleton::_EnsureTokenBrokerInternalStatics((SystemSettings::DataModel::CUserManagerSingleton *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    wil::srwlock::lock_exclusive(this + 21, &v15);
    if ( LOBYTE(this[22].Ptr) )
      goto LABEL_7;
    if ( BYTE1(this[22].Ptr) )
      goto LABEL_7;
    v16 = &v10;
    *(_QWORD *)&v9 = this;
    *((_QWORD *)&v9 + 1) = &v14;
    v10 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_afbcd6278742fc8e70e803845a069db0_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v11 = v9;
    v12 = &v10;
    v5 = SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext(&v10);
    v6 = v5;
    if ( v5 >= 0 )
    {
LABEL_7:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      v7 = v14;
      if ( !v14 )
        goto LABEL_15;
      Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_>(
        &v15,
        v14);
      v8 = v15;
      v6 = v15 ? (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v7 + 48LL))(v7, v15) : -2147024882;
      if ( v8 )
      {
        v15 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 2))(v8);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          744LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
          (const char *)(unsigned int)v6);
      }
      else
      {
LABEL_15:
        wil::srwlock::lock_exclusive(this + 21, &v15);
        LOWORD(this[22].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        v6 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        712LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    return (unsigned int)v6;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      699LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}

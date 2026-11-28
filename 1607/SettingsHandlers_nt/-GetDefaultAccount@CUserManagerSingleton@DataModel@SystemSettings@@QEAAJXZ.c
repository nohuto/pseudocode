/*
 * XREFs of ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70
 * Callers:
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F26B0 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F2DCC (-ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@23@V_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_@@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@$$QEAV_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_@@@Z @ 0x1801F1638 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@We.c)
 *     ?_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3228 (-_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F3748 (-_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV-$function@$$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetDefaultAccount(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  int DefaultSignInAccount; // eax
  __int128 v8; // [rsp+28h] [rbp-39h]
  void **v9; // [rsp+40h] [rbp-21h] BYREF
  __int128 v10; // [rsp+48h] [rbp-19h]
  void ***v11; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v13; // [rsp+D0h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v14; // [rsp+D8h] [rbp+77h] BYREF
  void ***v15; // [rsp+E0h] [rbp+7Fh]

  v2 = SystemSettings::DataModel::CUserManagerSingleton::_EnsureTokenBrokerInternalStatics((SystemSettings::DataModel::CUserManagerSingleton *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v14);
    if ( LOBYTE(this[22].Ptr) )
      goto LABEL_7;
    if ( BYTE1(this[22].Ptr) )
      goto LABEL_7;
    v15 = &v9;
    *(_QWORD *)&v8 = this;
    *((_QWORD *)&v8 + 1) = &v13;
    v9 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_8ca2909c48ace2d69afbbf79134fb0fa_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v10 = v8;
    v11 = &v9;
    v4 = SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext(&v9);
    v3 = v4;
    if ( v4 >= 0 )
    {
LABEL_7:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
      if ( v13
        && (DefaultSignInAccount = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_>(
                                     v13,
                                     v5),
            v3 = DefaultSignInAccount,
            DefaultSignInAccount < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
          (const char *)(unsigned int)DefaultSignInAccount);
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v14);
        LOWORD(this[22].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
        v3 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}

/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJW4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x180182174
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@1@Z @ 0x180182458 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatch.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053330 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180070E10 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trait.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800B5028 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801817F0 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@std@@YA.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x180181910 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??_GImpersonationScope@@QEAAPEAXI@Z @ 0x180181B28 (--_GImpersonationScope@@QEAAPEAXI@Z.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@W4UserIdentityType@23@@Z @ 0x180182E5C (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _BYTE *a7)
{
  HANDLE *v11; // rbx
  __int64 UserContextForSid; // rbx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  const char *v16; // r9
  __int64 result; // rax
  __int64 *v18; // rax
  _BYTE v19[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h] BYREF
  HANDLE *v21; // [rsp+40h] [rbp-78h]
  __int64 v22; // [rsp+48h] [rbp-70h]
  ImpersonationScope *v23; // [rsp+50h] [rbp-68h] BYREF
  std::_Ref_count_base *v24; // [rsp+58h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-58h]
  _WORD v26[8]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v27; // [rsp+78h] [rbp-40h]
  __int64 v28; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v25 = -2LL;
  v22 = a5;
  try
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
    *a7 = 1;
    v11 = 0LL;
    v21 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                            (__int64)*(&xmmword_18026EB48 + 1),
                            a3);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v19);
      v23 = (ImpersonationScope *)operator new(8uLL);
      v11 = (HANDLE *)ImpersonationScope::ImpersonationScope(v23, UserContextForSid);
      v21 = v11;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v19);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v20, a2);
    v27 = 0LL;
    v28 = 7LL;
    v26[0] = 0;
    LOBYTE(v13) = a4;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *, _BYTE *))(*(_QWORD *)v20 + 8LL))(
            v20,
            v13,
            v22,
            v26,
            a7);
    v15 = v14;
    if ( v14 >= 0 )
    {
      if ( v27 )
      {
        v18 = std::make_shared<std::wstring const,std::wstring &>(&v23);
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(a6, v18);
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
        std::wstring::_Tidy_deallocate((__int64)v26);
        if ( v20 )
          (**(void (__fastcall ***)(__int64, __int64))v20)(v20, 1LL);
        if ( v11 )
          ImpersonationScope::`scalar deleting destructor'(v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        std::wstring::_Tidy_deallocate((__int64)v26);
        if ( v20 )
          (**(void (__fastcall ***)(__int64, __int64))v20)(v20, 1LL);
        if ( v11 )
          ImpersonationScope::`scalar deleting destructor'(v11);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::_Tidy_deallocate((__int64)v26);
      if ( v20 )
        (**(void (__fastcall ***)(__int64, __int64))v20)(v20, 1LL);
      if ( v11 )
        ImpersonationScope::`scalar deleting destructor'(v11);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x132,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v16);
  }
  return result;
}

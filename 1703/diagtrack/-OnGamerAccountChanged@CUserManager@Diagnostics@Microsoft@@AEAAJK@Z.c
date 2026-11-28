/*
 * XREFs of ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800EA180
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_28932aab657145843cbf555fd5ee0b93__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800EB820 (wistd--_Func_impl_wistd--_Callable_obj__lambda_28932aab657145843cbf555fd5ee0b93__0__ea_1800EB820.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180036310 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180073E7C (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180076FAC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2)
{
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  char *v10; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  wil::details *v12; // rdi
  unsigned __int64 v13; // r8
  void *v14; // rdx
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  int v18; // eax
  const char *v19; // r9
  int v20; // eax
  int v22; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v23[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-89h] BYREF
  wil::details *v25; // [rsp+50h] [rbp-81h] BYREF
  _Mtx_t v26; // [rsp+58h] [rbp-79h] BYREF
  char v27; // [rsp+60h] [rbp-71h]
  _Mtx_t v28; // [rsp+68h] [rbp-69h] BYREF
  char v29; // [rsp+70h] [rbp-61h]
  __int64 v30; // [rsp+78h] [rbp-59h]
  LPCWSTR pwsz[5]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned int *v33; // [rsp+C8h] [rbp-9h]
  __int64 v34; // [rsp+D0h] [rbp-1h]
  __int64 v35; // [rsp+D8h] [rbp+7h]
  __int64 v36; // [rsp+E0h] [rbp+Fh]
  _BYTE v37[16]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v30 = -2LL;
  v23[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v28, this);
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v23[0]);
  v6 = *((_QWORD *)Session + 1);
  v7 = *((_QWORD *)Session + 2);
  while ( v6 != v7 )
  {
    hToken = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hToken,
      0LL);
    v8 = UMgrQueryUserToken(*(_QWORD *)v6, &hToken);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x39D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v8);
      if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hToken);
      goto LABEL_32;
    }
    v10 = (char *)hToken;
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v22);
        std::wstring::wstring((const void **)pwsz, &::pwsz);
        v25 = 0LL;
        GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser((unsigned __int16 **)&v25);
        v12 = v25;
        if ( GamerAccountXuidForImpersonatedUser >= 0 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( *((_WORD *)v25 + v13) );
          std::wstring::assign((char *)pwsz, (char *)v25, v13);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v26,
          (Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
        std::wstring::operator=((void **)(v6 + 40), (void **)pwsz);
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v33 = v23;
          v34 = 4LL;
          v35 = v6;
          v36 = 8LL;
          v15 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v15 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v15);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C99E3, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v27 )
        {
          v18 = _Mtx_unlock(v26);
          if ( v18 )
            std::_Throw_C_error(v18);
        }
        if ( v12 )
          wil::details::FreeProcessHeap(v12, v14);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
        if ( BYTE1(v22) )
        {
          BYTE1(v22) = 0;
          if ( !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x3A7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v19);
            __debugbreak();
          }
        }
      }
      v10 = (char *)hToken;
    }
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
    v6 += 80LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL) )
    Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData(
      (Microsoft::Diagnostics::CAsimovUploader *)((char *)xmmword_18024C528 + 344),
      v4,
      v5);
  v9 = 0;
LABEL_32:
  if ( v29 )
  {
    v20 = _Mtx_unlock(v28);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return v9;
}

/*
 * XREFs of ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180071C10
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7e551b02fd0e38d701af6816ea62124f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800732F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7e551b02fd0e38d701af6816ea62124f__0__ea_1800732F0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180049B84 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatch.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053330 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180070A04 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180070C70 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  wil::details *v7; // rdi
  char *v8; // rcx
  LSTATUS GamerAccountXuidForImpersonatedUser; // eax
  unsigned __int64 v10; // r8
  void *v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  const char *v16; // r9
  int v17; // eax
  int v19; // [rsp+38h] [rbp-99h] BYREF
  char v20; // [rsp+3Dh] [rbp-94h]
  unsigned int v21[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-89h] BYREF
  wil::details *v23; // [rsp+50h] [rbp-81h] BYREF
  _Mtx_t v24; // [rsp+58h] [rbp-79h] BYREF
  char v25; // [rsp+60h] [rbp-71h]
  _Mtx_t v26; // [rsp+68h] [rbp-69h] BYREF
  char v27; // [rsp+70h] [rbp-61h]
  __int64 v28; // [rsp+78h] [rbp-59h]
  LPCWSTR pwsz[5]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned int *v31; // [rsp+C8h] [rbp-9h]
  __int64 v32; // [rsp+D0h] [rbp-1h]
  __int64 v33; // [rsp+D8h] [rbp+7h]
  __int64 v34; // [rsp+E0h] [rbp+Fh]
  _BYTE v35[16]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v28 = -2LL;
  v21[0] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v26, this);
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, v21[0]);
  v4 = *((_QWORD *)Session + 1);
  v5 = *((_QWORD *)Session + 2);
  while ( v4 != v5 )
  {
    hToken = 0LL;
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v19);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hToken,
      0LL);
    v6 = UMgrQueryUserToken(*(_QWORD *)v4, &hToken);
    LODWORD(v7) = v6;
    if ( v6 < 0 )
      goto LABEL_26;
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v19);
    v8 = (char *)hToken;
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        v20 = 1;
        std::wstring::wstring((char *)pwsz, &word_1801BC754);
        v23 = 0LL;
        GamerAccountXuidForImpersonatedUser = XblAuthConfig::GetGamerAccountXuidForImpersonatedUser((unsigned __int16 **)&v23);
        v7 = v23;
        if ( GamerAccountXuidForImpersonatedUser >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)v23 + v10) );
          std::wstring::assign((char *)pwsz, v23, v10);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v24,
          (Microsoft::Diagnostics::UserManager *)((char *)this + 80));
        std::wstring::operator=((char *)(v4 + 40), (unsigned __int64 *)pwsz);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
        {
          v31 = v21;
          v32 = 4LL;
          v33 = v4;
          v34 = 8LL;
          v12 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v12 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v12);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFBEA, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v25 )
        {
          v15 = _Mtx_unlock(v24);
          if ( v15 )
            std::_Throw_C_error(v15);
        }
        if ( v7 )
          wil::details::FreeProcessHeap(v7, v11);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        v20 = 0;
        if ( !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x34F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            v16);
LABEL_26:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x344,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            (const char *)(unsigned int)v6);
          Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v19);
          if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hToken);
          goto LABEL_31;
        }
      }
      v8 = (char *)hToken;
    }
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    v4 += 80LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAF8 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_18026EAF8 + 1) + 8));
  LODWORD(v7) = 0;
LABEL_31:
  if ( v27 )
  {
    v17 = _Mtx_unlock(v26);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
  return (unsigned int)v7;
}

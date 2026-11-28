/*
 * XREFs of ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009A064
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7ed34544ecc9ecec732260290802a2c5_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBIU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBIU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBI@Z @ 0x18009B480 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7ed34544ecc9ecec732260290802a2c5_@@$0A@@wistd@@.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004D3B8 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18004F4F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG$$A6AXPEAG@Z$1-CloseHeapString@wilp@@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18007E8DC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnGamerAccountChanged(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // r8
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  int UserToken; // eax
  unsigned int v11; // esi
  char *v12; // rcx
  unsigned __int16 **v13; // rax
  unsigned int v14; // eax
  char v15; // al
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  void *v19; // rdx
  const char *v20; // r9
  int v22; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v23[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hToken; // [rsp+48h] [rbp-89h] BYREF
  wil::details *v25; // [rsp+50h] [rbp-81h] BYREF
  char *v26; // [rsp+58h] [rbp-79h] BYREF
  char v27; // [rsp+60h] [rbp-71h]
  Microsoft::Diagnostics::CUserManager *v28; // [rsp+68h] [rbp-69h] BYREF
  char v29; // [rsp+70h] [rbp-61h]
  __int64 v30; // [rsp+78h] [rbp-59h]
  LPCWSTR pwsz[5]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned int *v33; // [rsp+C8h] [rbp-9h]
  __int64 v34; // [rsp+D0h] [rbp-1h]
  _QWORD *v35; // [rsp+D8h] [rbp+7h]
  __int64 v36; // [rsp+E0h] [rbp+Fh]
  _BYTE v37[16]; // [rsp+E8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v30 = -2LL;
  v23[0] = a2;
  v28 = this;
  v3 = _Mtx_lock(this);
  std::_Check_C_return(v3);
  v29 = 1;
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v23[0]);
  v7 = (_QWORD *)*((_QWORD *)Session + 1);
  v8 = (_QWORD *)*((_QWORD *)Session + 2);
  while ( v7 != v8 )
  {
    hToken = 0LL;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hToken);
    UserToken = UMgrQueryUserToken(*v7, v9);
    v11 = UserToken;
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)UserToken);
      if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hToken);
      goto LABEL_30;
    }
    v12 = (char *)hToken;
    if ( (char *)hToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)&v22);
        std::wstring::wstring((char *)pwsz, (char *)&::pwsz);
        v25 = 0LL;
        v13 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v25);
        if ( XblAuthConfig::GetGamerAccountXuidForImpersonatedUser(v13) >= 0 )
          std::wstring::assign(pwsz, v25);
        v26 = (char *)this + 80;
        v14 = _Mtx_lock((Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
        std::_Check_C_return(v14);
        v27 = 1;
        std::wstring::assign((__int64)(v7 + 5), pwsz, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v15 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v15 = 0;
          if ( v15 )
          {
            v33 = v23;
            v34 = 4LL;
            v35 = v7;
            v36 = 8LL;
            v16 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v16 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v16);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B710, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v26);
        if ( v25 )
          wil::details::FreeProcessHeap(v25, v19);
        std::wstring::_Tidy(pwsz, 1, 0LL);
        if ( BYTE1(v22) )
        {
          BYTE1(v22) = 0;
          if ( !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x345,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
              v20);
            __debugbreak();
          }
        }
      }
      v12 = (char *)hToken;
    }
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    v7 += 10;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData(
      (Microsoft::Diagnostics::CMetadataEngine *)((char *)*(&xmmword_1801CF000 + 1) + 376),
      v5,
      v6);
  v11 = 0;
LABEL_30:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v28);
  return v11;
}

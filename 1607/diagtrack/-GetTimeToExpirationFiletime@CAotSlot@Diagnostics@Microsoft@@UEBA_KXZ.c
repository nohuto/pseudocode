/*
 * XREFs of ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18004DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F23FC (-GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::CAotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned __int64 v5; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 *v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h] BYREF
  char v12; // [rsp+50h] [rbp-1h]
  char *v13; // [rsp+58h] [rbp+7h] BYREF
  char v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  char pData[32]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+98h] [rbp+47h]
  int v19; // [rsp+9Ch] [rbp+4Bh]

  v15 = -2LL;
  v13 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v14 = 1;
  v9 = 0LL;
  v10 = &v9;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v11, &v10);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && (TraceUtcRuntimeFiletime = Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(this),
        v8 = 10000000LL
           * *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 392),
        TraceUtcRuntimeFiletime < v8) )
  {
    v5 = v8 - TraceUtcRuntimeFiletime;
    v9 = v5;
  }
  else
  {
    v5 = v9;
  }
  if ( (unsigned int)hProvider > 4
    && v12
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v17 = v11;
    v18 = 8;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801715AC, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
  return v5;
}

/*
 * XREFs of ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C
 * Callers:
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070E34 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_b3a9b87128db30f8a1ce40528e5fac8f_@@@details@wil@@QEAA@XZ @ 0x1800D7D0C (--1-$ScopeExitFn@V_lambda_b3a9b87128db30f8a1ce40528e5fac8f_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BDB4 (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x1800D7DA4 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(
        Microsoft::Diagnostics::CTraceManager *this,
        char a2,
        char a3)
{
  __int64 v6; // rax
  Microsoft::Diagnostics::CTraceManager *v7; // rcx
  __int64 v8; // rax
  Microsoft::Diagnostics::CTraceManager *v9; // rcx
  wil *v10; // rcx
  unsigned int v11; // eax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v6 = *((_QWORD *)this + 19) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 20) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v6
      || !*(_QWORD *)(std::map<unsigned __int64,std::wstring>::operator[]((char *)this + 40, (char *)this + 144) + 16) )
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
      Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 24));
      memset_0((char *)this + 144, 0, 0x30uLL);
      if ( a2 )
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v7);
    }
    v8 = *((_QWORD *)this + 9) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 10) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v8
      || !*(_QWORD *)(std::map<unsigned __int64,std::wstring>::operator[]((char *)this + 40, (char *)this + 64) + 16) )
    {
      Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
      Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 14));
      memset_0((char *)this + 64, 0, 0x30uLL);
      if ( a3 )
        Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(v9);
      Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v9);
      Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(this);
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x75B,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v11,
      v12);
  }
}

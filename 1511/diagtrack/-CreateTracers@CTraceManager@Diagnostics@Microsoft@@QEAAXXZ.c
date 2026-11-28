/*
 * XREFs of ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC
 * Callers:
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D80CC (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ??4?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800096A8 (--4-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Microsoft.c)
 *     ?_Delete@?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800096E4 (-_Delete@-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Mic.c)
 *     ??$make_unique@VCTracer@Diagnostics@Microsoft@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009718 (--$make_unique@VCTracer@Diagnostics@Microsoft@@AEBQEBGAEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CTraceManager::CreateTracers(_RTL_CRITICAL_SECTION *this)
{
  unsigned int RegistryKeyString; // eax
  char v3; // cl
  unsigned int v4; // eax
  char v5; // cl
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-19h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-11h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+38h] [rbp-9h] BYREF
  char v11; // [rsp+40h] [rbp-1h]
  __int64 v12; // [rsp+48h] [rbp+7h]
  _WORD v13[8]; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+60h] [rbp+1Fh]
  __int64 v15; // [rsp+68h] [rbp+27h]
  _WORD v16[8]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+3Fh]
  __int64 v18; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = -2LL;
  if ( !LOBYTE(this[1].OwningThread) )
  {
    v10 = this;
    EnterCriticalSection(this);
    v11 = 1;
    if ( !LOBYTE(this[1].OwningThread) )
    {
      v18 = 7LL;
      v17 = 0LL;
      v16[0] = 0;
      v15 = 7LL;
      v14 = 0LL;
      v13[0] = 0;
      RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                            L"%DiagtrackRegistryRoot%\\TraceManager",
                            L"alternativeTracePath",
                            v16);
      if ( (int)(RegistryKeyString + 0x80000000) < 0 || (v3 = 0, RegistryKeyString == -2147024894) )
        v3 = 1;
      if ( !v3 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x92,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)RegistryKeyString,
          v8);
        __debugbreak();
      }
      v4 = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
             L"%DiagtrackRegistryRoot%\\TraceManager",
             L"aotTracePath",
             v13);
      if ( ((v4 + 0x80000000) & 0x80000000) != 0 || (v5 = 0, v4 == -2147024894) )
        v5 = 1;
      if ( !v5 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x95,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v4,
          v8);
        __debugbreak();
      }
      nstd::make_unique<Microsoft::Diagnostics::CTracer,unsigned short const * const &,std::wstring &>(
        &v8,
        &Microsoft::Diagnostics::CTraceManager::k_alternativeLoggerName,
        v16);
      nstd::make_unique<Microsoft::Diagnostics::CTracer,unsigned short const * const &,std::wstring &>(
        v9,
        &Microsoft::Diagnostics::CTraceManager::k_alwaysOnLoggerName,
        v13);
      std::unique_ptr<Microsoft::Diagnostics::CTracer>::operator=(&this[2].SpinCount, &v8);
      std::unique_ptr<Microsoft::Diagnostics::CTracer>::operator=(&this[4].SpinCount, v9);
      LOBYTE(this[1].OwningThread) = 1;
      std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete(v9);
      std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete(&v8);
      LOBYTE(v6) = 1;
      std::wstring::_Tidy(v13, v6, 0LL);
      LOBYTE(v7) = 1;
      std::wstring::_Tidy(v16, v7, 0LL);
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v10);
  }
}

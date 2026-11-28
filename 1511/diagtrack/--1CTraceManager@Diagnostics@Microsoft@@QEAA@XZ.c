/*
 * XREFs of ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070E34
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180070F54 (--_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?_Delete@?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800096E4 (-_Delete@-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Mic.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180070658 (-clear@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800D9D88 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CTraceManager::~CTraceManager(Microsoft::Diagnostics::CTraceManager *this)
{
  Microsoft::Diagnostics::CTraceManager *v1; // rsi
  char v2; // di
  char v3; // r15
  __int64 v4; // rax
  __int64 v5; // rax
  wil *v6; // rcx
  void *v7; // rcx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = this;
  try
  {
    if ( !(_BYTE)word_180176D78 )
    {
      v2 = 1;
      v3 = 1;
      v4 = *((_QWORD *)this + 19) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v4 )
        v4 = *((_QWORD *)this + 20) - *(_QWORD *)GUID_NULL.Data4;
      if ( v4 )
      {
        if ( !*((_BYTE *)this + 56) )
        {
          memset_0((char *)this + 144, 0, 0x30uLL);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x3D,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51016LL);
        }
        if ( !*((_BYTE *)v1 + 188) )
        {
          v3 = 0;
          memset_0((char *)v1 + 144, 0, 0x30uLL);
        }
      }
      v5 = *((_QWORD *)v1 + 9) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v5 )
        v5 = *((_QWORD *)v1 + 10) - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 )
      {
        if ( !*((_BYTE *)v1 + 56) )
        {
          memset_0((char *)v1 + 64, 0, 0x30uLL);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x55,
            (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
            (const char *)0x87C51016LL);
        }
        if ( !*((_BYTE *)v1 + 108) )
        {
          v2 = 0;
          memset_0((char *)v1 + 64, 0, 0x30uLL);
        }
      }
      Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(v1, v3, v2);
    }
    Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"LastAOTAttemptedTime",
      *((_QWORD *)v1 + 26));
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v8);
    v1 = this;
  }
  std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete((Microsoft::Diagnostics::CTracer **)v1 + 24);
  v7 = (void *)*((_QWORD *)v1 + 15);
  if ( v7 )
  {
    operator delete(v7);
    *((_QWORD *)v1 + 15) = 0LL;
    *((_QWORD *)v1 + 16) = 0LL;
    *((_QWORD *)v1 + 17) = 0LL;
  }
  std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete((Microsoft::Diagnostics::CTracer **)v1 + 14);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::clear((_QWORD *)v1 + 5);
  operator delete(*((void **)v1 + 5));
  DeleteCriticalSection((LPCRITICAL_SECTION)v1);
}

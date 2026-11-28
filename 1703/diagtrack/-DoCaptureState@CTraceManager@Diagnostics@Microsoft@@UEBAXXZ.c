/*
 * XREFs of ?DoCaptureState@CTraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180143130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::DoCaptureState(Microsoft::Diagnostics::CTraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // eax
  const GUID *i; // r9
  const GUID *v8; // r8
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // [rsp+30h] [rbp-A8h] BYREF
  _Mtx_t v13; // [rsp+38h] [rbp-A0h] BYREF
  char v14; // [rsp+40h] [rbp-98h]
  __int64 v15; // [rsp+48h] [rbp-90h]
  _QWORD pData[4]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-68h] BYREF
  char *v18; // [rsp+90h] [rbp-48h]
  int v19; // [rsp+98h] [rbp-40h]
  int v20; // [rsp+9Ch] [rbp-3Ch]
  _QWORD *v21; // [rsp+A0h] [rbp-38h]
  int v22; // [rsp+A8h] [rbp-30h]
  int v23; // [rsp+ACh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0740, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    memset(pData, 0, 24);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
    memmove(pData, (char *)this + 264, 0x18uLL);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    {
      v18 = (char *)this + 256;
      v19 = 8;
      v20 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D076E, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
    }
    if ( v14 )
    {
      v6 = _Mtx_unlock(v13);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
    for ( i = 0LL; ; i = (const GUID *)(unsigned int)(v12 + 1) )
    {
      v12 = (int)i;
      if ( (unsigned int)i >= 3 )
        break;
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
        {
          v18 = (char *)&v12;
          v19 = 4;
          v20 = 0;
          v21 = &pData[(_QWORD)i];
          v22 = 8;
          v23 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D06B0, v8, i, 4u, (EVENT_DATA_DESCRIPTOR *)v17);
          LODWORD(i) = v12;
        }
      }
      v9 = *((_QWORD *)this + (unsigned int)i + 1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x459,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)i);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0712, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}

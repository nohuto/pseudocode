/*
 * XREFs of ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801073C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::DoCaptureState(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r9
  const GUID *v7; // r8
  __int64 v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  int v12; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v13; // [rsp+38h] [rbp-90h] BYREF
  char v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+48h] [rbp-80h]
  _BYTE v16[32]; // [rsp+50h] [rbp-78h] BYREF
  char *v17; // [rsp+70h] [rbp-58h]
  int v18; // [rsp+78h] [rbp-50h]
  int v19; // [rsp+7Ch] [rbp-4Ch]
  _QWORD *v20; // [rsp+80h] [rbp-48h]
  int v21; // [rsp+88h] [rbp-40h]
  int v22; // [rsp+8Ch] [rbp-3Ch]
  _QWORD pData[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 184));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E73AB, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    memset(pData, 0, sizeof(pData));
    memmove(pData, (char *)this + 272, 0x20uLL);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    {
      v17 = (char *)this + 264;
      v18 = 8;
      v19 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E72F5, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    LODWORD(v6) = 0;
    v12 = 0;
    do
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      {
        v17 = (char *)&v12;
        v18 = 4;
        v19 = 0;
        v20 = &pData[(_QWORD)v6];
        v21 = 8;
        v22 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7349, v7, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v16);
        LODWORD(v6) = v12;
      }
      v8 = *((_QWORD *)this + (unsigned int)v6 + 1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v6 = (const GUID *)(unsigned int)(v12 + 1);
      v12 = (int)v6;
    }
    while ( (unsigned int)v6 < 4 );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x472,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)v6);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E72C7, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}

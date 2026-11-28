/*
 * XREFs of ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014B030
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180145C70 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAotSlot::DoCaptureState(Microsoft::Diagnostics::CAotSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // [rsp+30h] [rbp-98h] BYREF
  __int64 v11; // [rsp+38h] [rbp-90h]
  _Mtx_t pData; // [rsp+40h] [rbp-88h] BYREF
  char v13; // [rsp+48h] [rbp-80h]
  _BYTE v14[32]; // [rsp+60h] [rbp-68h] BYREF
  int *v15; // [rsp+80h] [rbp-48h]
  int v16; // [rsp+88h] [rbp-40h]
  int v17; // [rsp+8Ch] [rbp-3Ch]
  char *v18; // [rsp+90h] [rbp-38h]
  int v19; // [rsp+98h] [rbp-30h]
  int v20; // [rsp+9Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v11 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D19FB, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&pData,
      (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    {
      v10 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 616);
      v15 = &v10;
      v16 = 4;
      v17 = 0;
      v18 = (char *)this + 610;
      v19 = 1;
      v20 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D193C, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
    }
    if ( v13 )
    {
      v7 = _Mtx_unlock(pData);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x31D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v4);
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1987, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}

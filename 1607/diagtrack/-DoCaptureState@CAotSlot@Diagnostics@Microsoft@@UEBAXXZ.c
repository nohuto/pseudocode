/*
 * XREFs of ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F4F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F1AC0 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAotSlot::DoCaptureState(
        Microsoft::Diagnostics::CAotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v5; // eax
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const GUID *v11; // r8
  const char *v12; // r9
  char *pData; // [rsp+38h] [rbp-80h] BYREF
  char v14; // [rsp+40h] [rbp-78h]
  _BYTE v15[32]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+88h] [rbp-30h]
  int v18; // [rsp+8Ch] [rbp-2Ch]
  char *v19; // [rsp+90h] [rbp-28h]
  int v20; // [rsp+98h] [rbp-20h]
  int v21; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171302, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    pData = (char *)this + 8;
    v14 = 0;
    v5 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
    std::_Check_C_return(v5);
    v14 = 1;
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this, v6, v7, v8);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10002) != 0
      && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    {
      v16 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 392);
      v17 = 4;
      v18 = 0;
      v19 = (char *)this + 382;
      v20 = 1;
      v21 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017132B, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)v15);
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2EB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v12);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801712D9, v11, (LPCGUID)v12, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}

/*
 * XREFs of ?DoCaptureState@CTraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800EECC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::DoCaptureState(
        Microsoft::Diagnostics::CTraceManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int i; // ecx
  __int64 v10; // rcx
  const GUID *v11; // r8
  const char *v12; // r9
  unsigned int v13; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+38h] [rbp-80h]
  char *pData; // [rsp+40h] [rbp-78h] BYREF
  char v16; // [rsp+48h] [rbp-70h]
  _BYTE v17[32]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int *v18; // [rsp+80h] [rbp-38h]
  int v19; // [rsp+88h] [rbp-30h]
  int v20; // [rsp+8Ch] [rbp-2Ch]
  char *v21; // [rsp+90h] [rbp-28h]
  int v22; // [rsp+98h] [rbp-20h]
  int v23; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170203, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    pData = (char *)this + 32;
    v16 = 0;
    v5 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
    std::_Check_C_return(v5);
    v16 = 1;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10002) != 0
      && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    {
      v18 = (unsigned int *)((char *)this + 112);
      v19 = 8;
      v20 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170231, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
    }
    for ( i = 0; ; i = v13 + 1 )
    {
      v13 = i;
      if ( i >= 3 )
        break;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10002) != 0
        && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
      {
        v18 = &v13;
        v19 = 4;
        v20 = 0;
        v21 = (char *)this + 8 * i + 120;
        v22 = 8;
        v23 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801701A1, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)v17);
        i = v13;
      }
      v10 = *((_QWORD *)this + i + 1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3FD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v12);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170173, v11, (LPCGUID)v12, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}

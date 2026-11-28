/*
 * XREFs of ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F1AC0
 * Callers:
 *     ?DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F3D70 (-DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F4F10 (-DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F7170 (-DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceSlot::DoCaptureState(
        Microsoft::Diagnostics::CTraceSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v5; // eax
  char *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  char v11; // al
  char *v12; // rdx
  char *v13; // r10
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const GUID *v17; // r8
  const char *v18; // r9
  char v19; // [rsp+30h] [rbp-128h] BYREF
  char v20; // [rsp+31h] [rbp-127h] BYREF
  int v21; // [rsp+34h] [rbp-124h] BYREF
  __int64 v22; // [rsp+38h] [rbp-120h] BYREF
  __int64 v23; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-110h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-D8h] BYREF
  char *v27; // [rsp+90h] [rbp-C8h]
  __int64 v28; // [rsp+98h] [rbp-C0h]
  char *v29; // [rsp+A0h] [rbp-B8h]
  __int64 v30; // [rsp+A8h] [rbp-B0h]
  __int64 *v31; // [rsp+B0h] [rbp-A8h]
  __int64 v32; // [rsp+B8h] [rbp-A0h]
  __int64 *v33; // [rsp+C0h] [rbp-98h]
  __int64 v34; // [rsp+C8h] [rbp-90h]
  _QWORD *v35; // [rsp+D0h] [rbp-88h]
  __int64 v36; // [rsp+D8h] [rbp-80h]
  int *v37; // [rsp+E0h] [rbp-78h]
  __int64 v38; // [rsp+E8h] [rbp-70h]
  _QWORD v39[4]; // [rsp+F0h] [rbp-68h] BYREF
  char *pData; // [rsp+110h] [rbp-48h] BYREF
  char v41; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v24[1] = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170B8A, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    pData = (char *)this + 8;
    v41 = 0;
    v5 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
    std::_Check_C_return(v5);
    v41 = 1;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10002) != 0
      && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    {
      v6 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(char **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v6);
      v27 = (char *)this + 88;
      v28 = 16LL;
      v29 = (char *)this + 104;
      v30 = 8LL;
      v22 = *((_QWORD *)this + 14);
      v31 = &v22;
      v32 = 8LL;
      v23 = *((_QWORD *)this + 15);
      v33 = &v23;
      v34 = 8LL;
      v24[0] = *((_QWORD *)this + 16);
      v35 = v24;
      v36 = 8LL;
      v21 = *((_DWORD *)this + 34);
      v37 = &v21;
      v38 = 4LL;
      v19 = *((_BYTE *)this + 140);
      v39[0] = &v19;
      v39[1] = 1LL;
      v20 = *((_BYTE *)this + 141);
      v39[2] = &v20;
      v39[3] = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170BB5, v7, v8, 0xBu, (EVENT_DATA_DESCRIPTOR *)v25);
    }
    v9 = (_QWORD *)*((_QWORD *)this + 28);
    v10 = v9;
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
      if ( v9 == v10 )
        break;
      if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1801CD860 & 0x10002) == 0 || (v11 = 1, (qword_1801CD868 & 0x10002) != qword_1801CD868) )
          v11 = 0;
        if ( v11 )
        {
          v12 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 96)];
          if ( *((_QWORD *)v12 + 3) >= 8uLL )
            v12 = *(char **)v12;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v12);
          v27 = v13;
          v28 = 16LL;
          v29 = v13 + 16;
          v30 = 8LL;
          v31 = (__int64 *)(v13 + 24);
          v32 = 1LL;
          v33 = (__int64 *)(v13 + 25);
          v34 = 1LL;
          v35 = v13 + 32;
          v36 = 8LL;
          v21 = *((_DWORD *)v13 + 10);
          v37 = &v21;
          v38 = 4LL;
          v14 = (const WCHAR *)(v13 + 48);
          if ( *((_QWORD *)v13 + 9) >= 8uLL )
            v14 = *(const WCHAR **)v14;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v14);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170AB3, v15, v16, 0xAu, (EVENT_DATA_DESCRIPTOR *)v25);
        }
      }
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      v18);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170B5F, v17, (LPCGUID)v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}

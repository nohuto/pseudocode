/*
 * XREFs of ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180145C70
 * Callers:
 *     ?DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180148B80 (-DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014B030 (-DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014DCF0 (-DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceSlot::DoCaptureState(Microsoft::Diagnostics::CTraceSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  char *v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  const char *v9; // r9
  __int64 v10; // r9
  const WCHAR *v11; // rdx
  char *v12; // r10
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  char v19; // [rsp+30h] [rbp-128h] BYREF
  char v20; // [rsp+31h] [rbp-127h] BYREF
  int v21; // [rsp+34h] [rbp-124h] BYREF
  __int64 v22; // [rsp+38h] [rbp-120h] BYREF
  __int64 v23; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v24[3]; // [rsp+48h] [rbp-110h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-D8h] BYREF
  char *v27; // [rsp+90h] [rbp-C8h]
  int v28; // [rsp+98h] [rbp-C0h]
  int v29; // [rsp+9Ch] [rbp-BCh]
  char *v30; // [rsp+A0h] [rbp-B8h]
  int v31; // [rsp+A8h] [rbp-B0h]
  int v32; // [rsp+ACh] [rbp-ACh]
  __int64 *v33; // [rsp+B0h] [rbp-A8h]
  int v34; // [rsp+B8h] [rbp-A0h]
  int v35; // [rsp+BCh] [rbp-9Ch]
  __int64 *v36; // [rsp+C0h] [rbp-98h]
  int v37; // [rsp+C8h] [rbp-90h]
  int v38; // [rsp+CCh] [rbp-8Ch]
  _QWORD *v39; // [rsp+D0h] [rbp-88h]
  int v40; // [rsp+D8h] [rbp-80h]
  int v41; // [rsp+DCh] [rbp-7Ch]
  int *v42; // [rsp+E0h] [rbp-78h]
  int v43; // [rsp+E8h] [rbp-70h]
  int v44; // [rsp+ECh] [rbp-6Ch]
  char *v45; // [rsp+F0h] [rbp-68h] BYREF
  int v46; // [rsp+F8h] [rbp-60h]
  int v47; // [rsp+FCh] [rbp-5Ch]
  char *v48; // [rsp+100h] [rbp-58h]
  int v49; // [rsp+108h] [rbp-50h]
  int v50; // [rsp+10Ch] [rbp-4Ch]
  _Mtx_t pData; // [rsp+120h] [rbp-38h] BYREF
  char v52; // [rsp+128h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v24[1] = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1199, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&pData,
      (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    {
      v4 = &Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 153)];
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
        v4 = *(char **)v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)v4);
      v27 = (char *)this + 88;
      v28 = 16;
      v29 = 0;
      v30 = (char *)this + 104;
      v31 = 8;
      v32 = 0;
      v22 = *((_QWORD *)this + 14);
      v33 = &v22;
      v34 = 8;
      v35 = 0;
      v23 = *((_QWORD *)this + 15);
      v36 = &v23;
      v37 = 8;
      v38 = 0;
      v24[0] = *((_QWORD *)this + 16);
      v39 = v24;
      v40 = 8;
      v41 = 0;
      v21 = *((_DWORD *)this + 34);
      v42 = &v21;
      v43 = 4;
      v44 = 0;
      v19 = *((_BYTE *)this + 140);
      v45 = &v19;
      v46 = 1;
      v47 = 0;
      v20 = *((_BYTE *)this + 141);
      v48 = &v20;
      v49 = 1;
      v50 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D101B, v5, v6, 0xBu, (EVENT_DATA_DESCRIPTOR *)v25);
    }
    v7 = (_QWORD *)*((_QWORD *)this + 28);
    v8 = v7;
    while ( 1 )
    {
      v7 = (_QWORD *)*v7;
      v9 = Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames;
      if ( v7 == v8 )
        break;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
      {
        v11 = (const WCHAR *)(v10 + 32LL * *((unsigned int *)this + 153));
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(const WCHAR **)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v11);
        v27 = v12;
        v28 = 16;
        v29 = 0;
        v30 = v12 + 40;
        v31 = 8;
        v32 = 0;
        v33 = (__int64 *)(v12 + 16);
        v34 = 1;
        v35 = 0;
        v36 = (__int64 *)(v12 + 17);
        v37 = 1;
        v38 = 0;
        v39 = v12 + 24;
        v40 = 8;
        v41 = 0;
        v21 = *((_DWORD *)v12 + 8);
        v42 = &v21;
        v43 = 4;
        v44 = 0;
        v13 = (const CHAR *)*((_QWORD *)v12 + 6);
        if ( *((_QWORD *)v13 + 3) >= 0x10uLL )
          v13 = *(const CHAR **)v13;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v45, v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D10ED, v14, v15, 0xAu, (EVENT_DATA_DESCRIPTOR *)v25);
      }
    }
    if ( v52 )
    {
      v16 = _Mtx_unlock(pData);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4BD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      v9);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0FF0, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}

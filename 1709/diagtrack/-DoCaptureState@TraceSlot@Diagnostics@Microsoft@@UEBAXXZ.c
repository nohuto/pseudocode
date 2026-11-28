/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010B770
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180111980 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180114B30 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180118370 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18011ADC0 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18010BD88 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEA.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::DoCaptureState(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  char *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  char *v11; // r13
  char *v12; // rdx
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  char v18; // [rsp+30h] [rbp-128h] BYREF
  char v19; // [rsp+31h] [rbp-127h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-124h] BYREF
  __int64 v21; // [rsp+38h] [rbp-120h] BYREF
  __int64 v22; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-110h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-D8h] BYREF
  char *v26; // [rsp+90h] [rbp-C8h]
  __int64 v27; // [rsp+98h] [rbp-C0h]
  char *v28; // [rsp+A0h] [rbp-B8h]
  __int64 v29; // [rsp+A8h] [rbp-B0h]
  __int64 *v30; // [rsp+B0h] [rbp-A8h]
  __int64 v31; // [rsp+B8h] [rbp-A0h]
  __int64 *v32; // [rsp+C0h] [rbp-98h]
  __int64 v33; // [rsp+C8h] [rbp-90h]
  _QWORD *v34; // [rsp+D0h] [rbp-88h]
  __int64 v35; // [rsp+D8h] [rbp-80h]
  unsigned int *v36; // [rsp+E0h] [rbp-78h]
  __int64 v37; // [rsp+E8h] [rbp-70h]
  _QWORD v38[2]; // [rsp+F0h] [rbp-68h] BYREF
  unsigned int *v39; // [rsp+100h] [rbp-58h]
  __int64 v40; // [rsp+108h] [rbp-50h]
  __int64 *v41; // [rsp+110h] [rbp-48h]
  __int64 v42; // [rsp+118h] [rbp-40h]
  _BYTE pData[32]; // [rsp+120h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v23[1] = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7D1A, v5, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    {
      v6 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(char **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, (LPCWSTR)v6);
      v26 = (char *)this + 8;
      v27 = 16LL;
      v28 = (char *)this + 24;
      v29 = 8LL;
      v22 = *((_QWORD *)this + 4);
      v30 = &v22;
      v31 = 8LL;
      v21 = *((_QWORD *)this + 5);
      v32 = &v21;
      v33 = 8LL;
      v23[0] = *((_QWORD *)this + 6);
      v34 = v23;
      v35 = 8LL;
      v20 = *((_DWORD *)this + 14);
      v36 = &v20;
      v37 = 4LL;
      v18 = *((_BYTE *)this + 60);
      v38[0] = &v18;
      v38[1] = 1LL;
      v19 = *((_BYTE *)this + 61);
      v39 = (unsigned int *)&v19;
      v40 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7D45, v7, v8, 0xBu, (EVENT_DATA_DESCRIPTOR *)v24);
    }
    v9 = (_QWORD *)*((_QWORD *)this + 18);
    v23[0] = v9;
    v10 = (_QWORD *)*v9;
    while ( v10 != v9 )
    {
      v11 = (char *)v10[3];
      v20 = 0;
      LODWORD(v22) = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                       this,
                       (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(v11 + 40),
                       &v20);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      {
        v12 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned int *)this + 138)];
        if ( *((_QWORD *)v12 + 3) >= 8uLL )
          v12 = *(char **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, (LPCWSTR)v12);
        v26 = v11;
        v27 = 16LL;
        v28 = v11 + 40;
        v29 = 8LL;
        v30 = (__int64 *)(v11 + 16);
        v31 = 1LL;
        v32 = (__int64 *)(v11 + 17);
        v33 = 1LL;
        v34 = v11 + 24;
        v35 = 8LL;
        LODWORD(v21) = *((_DWORD *)v11 + 8);
        v36 = (unsigned int *)&v21;
        v37 = 4LL;
        v13 = (const CHAR *)*((_QWORD *)v11 + 6);
        if ( *((_QWORD *)v13 + 3) >= 0x10uLL )
          v13 = *(const CHAR **)v13;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v13);
        v39 = &v20;
        v40 = 4LL;
        v41 = &v22;
        v42 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7C07, v14, v15, 0xCu, (EVENT_DATA_DESCRIPTOR *)v24);
      }
      v10 = (_QWORD *)*v10;
      v9 = (_QWORD *)v23[0];
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4E1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)a4);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7CEF, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}

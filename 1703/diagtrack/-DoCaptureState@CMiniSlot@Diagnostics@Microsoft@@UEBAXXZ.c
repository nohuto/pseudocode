/*
 * XREFs of ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014DCF0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000E6C4 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180145C70 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMiniSlot::DoCaptureState(Microsoft::Diagnostics::CMiniSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rsi
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  bool IsMiniPermitted; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-110h] BYREF
  LPCWSTR pwsz[5]; // [rsp+50h] [rbp-F8h] BYREF
  int v21; // [rsp+78h] [rbp-D0h]
  int v22; // [rsp+7Ch] [rbp-CCh]
  char *v23; // [rsp+80h] [rbp-C8h]
  int v24; // [rsp+88h] [rbp-C0h]
  int v25; // [rsp+8Ch] [rbp-BCh]
  _QWORD *v26; // [rsp+90h] [rbp-B8h]
  int v27; // [rsp+98h] [rbp-B0h]
  int v28; // [rsp+9Ch] [rbp-ACh]
  _BYTE pData[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD *v31; // [rsp+E0h] [rbp-68h]
  int v32; // [rsp+E8h] [rbp-60h]
  int v33; // [rsp+ECh] [rbp-5Ch]
  _QWORD *v34; // [rsp+F0h] [rbp-58h]
  int v35; // [rsp+F8h] [rbp-50h]
  int v36; // [rsp+FCh] [rbp-4Ch]
  _QWORD *v37; // [rsp+100h] [rbp-48h]
  int v38; // [rsp+108h] [rbp-40h]
  int v39; // [rsp+10Ch] [rbp-3Ch]
  _BYTE v40[16]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v19[1] = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1E34, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  try
  {
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    {
      IsMiniPermitted = Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(this);
      pwsz[4] = (LPCWSTR)&IsMiniPermitted;
      v21 = 1;
      v22 = 0;
      v23 = (char *)this + 688;
      v24 = 4;
      v25 = 0;
      v19[0] = *((_QWORD *)this + 80);
      v26 = v19;
      v27 = 8;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1E5E, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    v7 = (_QWORD *)*((_QWORD *)this + 79);
    v8 = v7;
    while ( 1 )
    {
      v7 = (_QWORD *)*v7;
      if ( v7 == v8 )
        break;
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
      v9 = v7[9];
      v10 = v7[10];
      while ( v9 != v10 )
      {
        v11 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)pwsz);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v11, L" ", 1uLL);
        v9 += 8LL;
      }
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
      {
        if ( v7[5] < 8uLL )
          v12 = (const WCHAR *)(v7 + 2);
        else
          v12 = (const WCHAR *)v7[2];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v12);
        v31 = v7 + 6;
        v32 = 16;
        v33 = 0;
        v34 = v7 + 8;
        v35 = 4;
        v36 = 0;
        v19[0] = (__int64)(v7[10] - v7[9]) >> 3;
        v37 = v19;
        v38 = 8;
        v39 = 0;
        v13 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v13 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1DA8, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x396,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v4);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1E0A, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}

/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180118370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010B770 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180118934 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const char *v5; // r9
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *v8; // r12
  _QWORD *i; // rdi
  __int64 v10; // rbx
  __int64 v11; // r13
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r9
  bool IsMiniPermitted; // [rsp+30h] [rbp-108h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-100h] BYREF
  LPCWSTR pwsz[5]; // [rsp+50h] [rbp-E8h] BYREF
  int v22; // [rsp+78h] [rbp-C0h]
  int v23; // [rsp+7Ch] [rbp-BCh]
  char *v24; // [rsp+80h] [rbp-B8h]
  int v25; // [rsp+88h] [rbp-B0h]
  int v26; // [rsp+8Ch] [rbp-ACh]
  _QWORD *v27; // [rsp+90h] [rbp-A8h]
  int v28; // [rsp+98h] [rbp-A0h]
  int v29; // [rsp+9Ch] [rbp-9Ch]
  _BYTE pData[32]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v31[16]; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD *v32; // [rsp+D0h] [rbp-68h]
  int v33; // [rsp+D8h] [rbp-60h]
  int v34; // [rsp+DCh] [rbp-5Ch]
  _QWORD *v35; // [rsp+E0h] [rbp-58h]
  int v36; // [rsp+E8h] [rbp-50h]
  int v37; // [rsp+ECh] [rbp-4Ch]
  _QWORD *v38; // [rsp+F0h] [rbp-48h]
  int v39; // [rsp+F8h] [rbp-40h]
  int v40; // [rsp+FCh] [rbp-3Ch]
  _BYTE v41[16]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v20[1] = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8EA0, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  try
  {
    Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, (__int64)a3, a4);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    {
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this);
      pwsz[4] = (LPCWSTR)&IsMiniPermitted;
      v22 = 1;
      v23 = 0;
      v24 = (char *)this + 632;
      v25 = 4;
      v26 = 0;
      v20[0] = *((_QWORD *)this + 73);
      v27 = v20;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8DE0, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    v8 = (_QWORD *)*((_QWORD *)this + 72);
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pwsz);
      v10 = i[9];
      v11 = i[10];
      while ( v10 != v11 )
      {
        v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)pwsz);
        Microsoft::Diagnostics::WideStringStream::AppendString(v12, L" ", 1uLL);
        v10 += 8LL;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      {
        v13 = (const WCHAR *)(i + 2);
        if ( i[5] >= 8uLL )
          v13 = (const WCHAR *)i[2];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v13);
        v32 = i + 6;
        v33 = 16;
        v34 = 0;
        v35 = i + 8;
        v36 = 4;
        v37 = 0;
        v20[0] = (__int64)(i[10] - i[9]) >> 3;
        v38 = v20;
        v39 = 8;
        v40 = 0;
        v14 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v14 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v14);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8E3E, v15, v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x37B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v5);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8DB6, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}

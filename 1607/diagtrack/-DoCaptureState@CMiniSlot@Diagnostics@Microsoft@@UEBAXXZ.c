/*
 * XREFs of ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F7170
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180047D34 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F1AC0 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMiniSlot::DoCaptureState(
        Microsoft::Diagnostics::CMiniSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _QWORD *v9; // rdi
  _QWORD *v10; // r14
  __int64 *v11; // rbx
  __int64 *v12; // rsi
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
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
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171769, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  try
  {
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this, a2, a3, a4);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10002) != 0
      && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    {
      IsMiniPermitted = Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(this);
      pwsz[4] = (LPCWSTR)&IsMiniPermitted;
      v22 = 1;
      v23 = 0;
      v24 = (char *)this + 464;
      v25 = 4;
      v26 = 0;
      v20[0] = *((_QWORD *)this + 52);
      v27 = v20;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171793, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    v9 = (_QWORD *)*((_QWORD *)this + 51);
    v10 = v9;
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
      if ( v9 == v10 )
        break;
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
      v11 = (__int64 *)v9[9];
      v12 = (__int64 *)v9[10];
      while ( v11 != v12 )
      {
        v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(
                (Microsoft::Diagnostics::CWideStringStream *)pwsz,
                *v11);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L" ", 1uLL);
        ++v11;
      }
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10002) != 0
        && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
      {
        if ( v9[5] < 8uLL )
          v15 = (const WCHAR *)(v9 + 2);
        else
          v15 = (const WCHAR *)v9[2];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v15);
        v32 = v9 + 6;
        v33 = 16;
        v34 = 0;
        v35 = v9 + 8;
        v36 = 4;
        v37 = 0;
        v20[0] = (__int64)(v9[10] - v9[9]) >> 3;
        v38 = v20;
        v39 = 8;
        v40 = 0;
        v16 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v16 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801716DD, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy(pwsz, 1, 0LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x37F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017173F, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}

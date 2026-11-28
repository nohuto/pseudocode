/*
 * XREFs of ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A8EA4
 * Callers:
 *     _lambda_bde7f66da787af644b06ac5dae7e6eac_::operator() @ 0x1800A8D74 (_lambda_bde7f66da787af644b06ac5dae7e6eac_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 *     ?FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800A94C4 (-FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A97B0 (-LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::AddFileToReport(__int64 a1, void *a2, WCHAR *a3, _QWORD *a4)
{
  __int64 v7; // rcx
  WCHAR *v8; // rdx
  __int64 result; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  DWORD v14; // edi
  LPCWSTR *v15; // rcx
  const WCHAR *v16; // rdx
  const char *v17; // r9
  const WCHAR *v18; // rdx
  HRESULT v19; // eax
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  unsigned __int32 v24; // [rsp+48h] [rbp-59h] BYREF
  __int64 v25; // [rsp+50h] [rbp-51h]
  LPCWSTR lpNewFileName[3]; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-31h]
  _BYTE v28[32]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v29[16]; // [rsp+98h] [rbp-9h] BYREF
  _BYTE v30[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v31[16]; // [rsp+B8h] [rbp+17h] BYREF
  unsigned __int32 *v32; // [rsp+C8h] [rbp+27h]
  int v33; // [rsp+D0h] [rbp+2Fh]
  int v34; // [rsp+D4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v25 = -2LL;
  Microsoft::Diagnostics::COptionalApiHelper::LoadWer((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40);
  if ( qword_1801CEF10 )
  {
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v8 = a3;
    else
      v8 = *(WCHAR **)a3;
    result = ((__int64 (__fastcall *)(void *, WCHAR *, __int64))qword_1801CEF10)(a2, v8, 5LL);
    v24 = result;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v10 = (const WCHAR *)std::wstring::c_str(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v10);
      v11 = (const WCHAR *)std::wstring::c_str(a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v11);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, "Windows");
      v32 = &v24;
      v33 = 4;
      v34 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CE1D, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
      result = v24;
    }
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        138LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)result);
      __debugbreak();
    }
  }
  else
  {
    Microsoft::Diagnostics::CWERLoggerBase::FormatFlatFile(v7, lpNewFileName, a3);
    v14 = 1;
    v15 = lpNewFileName;
    if ( v27 >= 8 )
      v15 = (LPCWSTR *)lpNewFileName[0];
    if ( (unsigned int)_o__wcsicmp(v15) )
    {
      v16 = (const WCHAR *)lpNewFileName;
      if ( v27 >= 8 )
        v16 = lpNewFileName[0];
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        a3 = *(WCHAR **)a3;
      if ( !CopyFileW(a3, v16, 1) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x99,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          v17);
        __debugbreak();
      }
    }
    else
    {
      v14 = 0;
    }
    v18 = (const WCHAR *)lpNewFileName;
    if ( v27 >= 8 )
      v18 = lpNewFileName[0];
    v19 = WerReportAddFile(a2, v18, WerFileTypeOther, v14);
    v24 = v19;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v20 = (const WCHAR *)lpNewFileName;
      if ( v27 >= 8 )
        v20 = lpNewFileName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v20);
      v21 = (const WCHAR *)lpNewFileName;
      if ( v27 >= 8 )
        v21 = lpNewFileName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v21);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, "Phone");
      v32 = &v24;
      v33 = 4;
      v34 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CDCB, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
      v19 = v24;
    }
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v19);
    return std::wstring::_Tidy(lpNewFileName, 1, 0LL);
  }
  return result;
}

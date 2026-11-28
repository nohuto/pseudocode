/*
 * XREFs of ?AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800FE880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FEA48 (-FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerPhone::AddFileToReport(__int64 a1, void *a2, const wchar_t *a3)
{
  DWORD v5; // edi
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rcx
  wchar_t **v8; // rdx
  const char *v9; // r9
  wchar_t **v10; // rdx
  unsigned __int32 v11; // eax
  const char *v12; // r9
  wchar_t **v13; // rdx
  wchar_t **v14; // rdx
  char *v16[2]; // [rsp+38h] [rbp-59h] BYREF
  wchar_t *String1[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-31h]
  _BYTE v19[32]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v22[16]; // [rsp+A8h] [rbp+17h] BYREF
  char **v23; // [rsp+B8h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+2Fh]
  int v25; // [rsp+C4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v16[1] = (char *)-2LL;
  Microsoft::Diagnostics::CWERLoggerPhone::FormatFlatFile(a1, String1);
  v5 = 1;
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v6 = a3;
  else
    v6 = *(const wchar_t **)a3;
  v7 = (const wchar_t *)String1;
  if ( v18 >= 8 )
    v7 = String1[0];
  if ( _wcsicmp(v7, v6) )
  {
    v8 = String1;
    if ( v18 >= 8 )
      v8 = (wchar_t **)String1[0];
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const wchar_t **)a3;
    if ( !CopyFileW((LPCWSTR)a3, (LPCWSTR)v8, 1) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x66,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\werloggerphone.cpp",
        v9);
      __debugbreak();
    }
  }
  else
  {
    v5 = 0;
  }
  v10 = String1;
  if ( v18 >= 8 )
    v10 = (wchar_t **)String1[0];
  v11 = WerReportAddFile(a2, (PCWSTR)v10, WerFileTypeOther, v5);
  v12 = (const char *)v11;
  LODWORD(v16[0]) = v11;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v13 = String1;
    if ( v18 >= 8 )
      v13 = (wchar_t **)String1[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, (LPCWSTR)v13);
    v14 = String1;
    if ( v18 >= 8 )
      v14 = (wchar_t **)String1[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)v14);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v22, "Phone");
    v23 = v16;
    v24 = 4;
    v25 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012CB26, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v19);
    v12 = (const char *)LODWORD(v16[0]);
  }
  if ( (int)v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      120LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\werloggerphone.cpp",
      v12);
  return std::wstring::_Tidy((void **)String1, 1, 0LL);
}

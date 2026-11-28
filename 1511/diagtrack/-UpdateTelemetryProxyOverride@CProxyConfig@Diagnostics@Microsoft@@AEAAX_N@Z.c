/*
 * XREFs of ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801050F0
 * Callers:
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104A1C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180104C98 (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x18007ACB4 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800BD0EC (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(
        Microsoft::Diagnostics::CProxyConfig *this,
        char a2)
{
  char UpdatedRegistry; // r14
  char v5; // al
  char v6; // di
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // r8
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  const WCHAR *v16; // rdx
  __int64 v17; // rdi
  const wchar_t *v18; // rsi
  unsigned __int16 *v19[2]; // [rsp+38h] [rbp-99h] BYREF
  unsigned __int16 *v20[2]; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-79h]
  unsigned __int64 v22; // [rsp+60h] [rbp-71h]
  unsigned __int16 *v23[2]; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-59h]
  unsigned __int64 v25; // [rsp+80h] [rbp-51h]
  void *Src[6]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-19h] BYREF
  _BYTE v28[16]; // [rsp+D8h] [rbp+7h] BYREF
  unsigned __int16 **v29; // [rsp+E8h] [rbp+17h]
  __int64 v30; // [rsp+F0h] [rbp+1Fh]

  v19[1] = (unsigned __int16 *)-2LL;
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(v23[0]) = 0;
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  UpdatedRegistry = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(
                      this,
                      (void **)&unk_1801770B8,
                      (__int64)v23);
  v5 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(
         (_QWORD *)this + 29,
         (void **)&unk_1801770B8,
         (__int64)v20);
  v6 = v5;
  if ( !UpdatedRegistry && !v5 && !a2 )
    goto LABEL_31;
  if ( v24 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 L"http=",
                 5uLL);
    v8 = (unsigned __int16 *)v23;
    if ( v25 >= 8 )
      v8 = v23[0];
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v8, v24);
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L" https=", 7uLL);
    v11 = (unsigned __int16 *)v23;
    if ( v25 >= 8 )
      v11 = v23[0];
    v12 = v24;
  }
  else
  {
    if ( !v21 )
    {
      if ( *((_QWORD *)this + 60) )
        std::wstring::assign((char *)this + 464, &word_180111618);
      goto LABEL_19;
    }
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"http=",
            5uLL);
    v14 = (unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v14 = v20[0];
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(v13, v14, v21);
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L" https=", 7uLL);
    v11 = (unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v11 = v20[0];
    v12 = v21;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v11, v12);
  std::wstring::operator=((void **)this + 58, Src);
LABEL_19:
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v16 = (const WCHAR *)((char *)this + 464);
    if ( *((_QWORD *)this + 61) >= 8uLL )
      v16 = *(const WCHAR **)v16;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v16);
    if ( UpdatedRegistry || (LOBYTE(v19[0]) = 0, v6) )
      LOBYTE(v19[0]) = 1;
    v29 = v19;
    v30 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012D988, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *((_QWORD *)this + 60) )
  {
    v17 = *((_QWORD *)this + 62);
    v18 = (const wchar_t *)((char *)this + 464);
    CHttpRequest::FreeProxyConfiguration((void **)v17);
    if ( *((_QWORD *)this + 61) >= 8uLL )
      v18 = *(const wchar_t **)v18;
    *(_QWORD *)v17 = _wcsdup(v18);
    *(_DWORD *)(v17 + 16) = 3;
    *(_DWORD *)(v17 + 24) |= 1u;
    *(_DWORD *)(*((_QWORD *)this + 62) + 32LL) = 2;
  }
LABEL_31:
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy((void **)v20, 1, 0LL);
  std::wstring::_Tidy((void **)v23, 1, 0LL);
}

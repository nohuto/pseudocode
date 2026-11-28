/*
 * XREFs of ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000F06C
 * Callers:
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F248 (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F8E4 (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(
        Microsoft::Diagnostics::CProxyConfig *this,
        char a2)
{
  char UpdatedRegistry; // r14
  char v5; // al
  __int64 v6; // rdx
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v13; // rax
  _WORD *v14; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  const WCHAR *v17; // rdx
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // rdi
  _QWORD v21[2]; // [rsp+38h] [rbp-99h] BYREF
  _WORD v22[8]; // [rsp+48h] [rbp-89h] BYREF
  __int64 v23; // [rsp+58h] [rbp-79h]
  __int64 v24; // [rsp+60h] [rbp-71h]
  _WORD v25[8]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v26; // [rsp+78h] [rbp-59h]
  __int64 v27; // [rsp+80h] [rbp-51h]
  _BYTE Src[48]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-19h] BYREF
  _BYTE v30[16]; // [rsp+D8h] [rbp+7h] BYREF
  _QWORD *v31; // [rsp+E8h] [rbp+17h]
  __int64 v32; // [rsp+F0h] [rbp+1Fh]

  v21[1] = -2LL;
  v27 = 7LL;
  v26 = 0LL;
  v25[0] = 0;
  v24 = 7LL;
  v23 = 0LL;
  v22[0] = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  UpdatedRegistry = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(this, &unk_1801CF1A0, v25);
  v5 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry((char *)this + 232, &unk_1801CF1A0, v22);
  v7 = v5;
  if ( !UpdatedRegistry && !v5 && !a2 )
    goto LABEL_4;
  if ( v26 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 L"http=",
                 5uLL);
    v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         appended,
                                                         v25);
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L" https=", 7uLL);
    v14 = v25;
  }
  else
  {
    if ( !v23 )
    {
      v10 = (const WCHAR *)((char *)this + 464);
      if ( *((_QWORD *)this + 60) )
        std::wstring::assign((char *)this + 464, &pwsz);
      goto LABEL_9;
    }
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"http=",
            5uLL);
    v16 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v15, v22);
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L" https=", 7uLL);
    v14 = v22;
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13, v14);
  v10 = (const WCHAR *)((char *)this + 464);
  std::wstring::operator=((char *)this + 464, Src);
LABEL_9:
  if ( (unsigned int)hProvider > 4 )
  {
    v6 = 0x10000LL;
    if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      if ( *((_QWORD *)v10 + 3) < 8uLL )
        v17 = v10;
      else
        v17 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v17);
      if ( UpdatedRegistry || (LOBYTE(v21[0]) = 0, v7) )
        LOBYTE(v21[0]) = 1;
      v31 = v21;
      v32 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B0A1, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_QWORD *)v10 + 2) )
  {
    v20 = *((_QWORD *)this + 62);
    CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v20);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    *(_QWORD *)v20 = _o__wcsdup(v10);
    *(_DWORD *)(v20 + 16) = 3;
    *(_DWORD *)(v20 + 24) |= 1u;
    *(_DWORD *)(*((_QWORD *)this + 62) + 32LL) = 2;
  }
LABEL_4:
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(Src, v6, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v22, v8, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(v25, v9, 0LL);
}

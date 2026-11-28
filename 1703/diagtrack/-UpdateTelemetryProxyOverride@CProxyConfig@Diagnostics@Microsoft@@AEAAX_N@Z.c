/*
 * XREFs of ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180019F24
 * Callers:
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180019E48 (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A13C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001ABA4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride(
        Microsoft::Diagnostics::CProxyConfig *this,
        char a2)
{
  _WORD *v4; // rdx
  _WORD *v5; // rcx
  unsigned __int64 v6; // r8
  char v7; // si
  char v8; // si
  _WORD *v9; // rdx
  unsigned __int16 **v10; // rcx
  unsigned __int64 v11; // r8
  char v12; // di
  char v13; // di
  int v14; // eax
  int v15; // eax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v17; // rdx
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  const unsigned __int16 *v20; // rdx
  unsigned __int64 v21; // r8
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  const unsigned __int16 *v23; // rdx
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  const WCHAR *v25; // rdx
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 v28; // rdi
  unsigned __int16 *v29[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A8h]
  _QWORD Src[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-90h]
  unsigned __int64 v35; // [rsp+80h] [rbp-88h]
  _BYTE v36[48]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v38[16]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 **v39; // [rsp+E8h] [rbp-20h]
  int v40; // [rsp+F0h] [rbp-18h]
  int v41; // [rsp+F4h] [rbp-14h]

  v29[1] = (unsigned __int16 *)-2LL;
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(this, Src);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((char *)this + 352, v30);
  if ( *((_QWORD *)this + 43) < 8uLL )
    v4 = (_WORD *)((char *)this + 320);
  else
    v4 = (_WORD *)*((_QWORD *)this + 40);
  v5 = Src;
  if ( v35 >= 8 )
    v5 = (_WORD *)Src[0];
  v6 = v34;
  if ( v34 != *((_QWORD *)this + 42) )
    goto LABEL_6;
  if ( v34 )
  {
    while ( *v5 == *v4 )
    {
      ++v5;
      ++v4;
      if ( !--v6 )
        goto LABEL_20;
    }
    v14 = *v5 < *v4 ? -1 : 1;
  }
  else
  {
LABEL_20:
    v14 = 0;
  }
  if ( v14 )
LABEL_6:
    v7 = 0;
  else
    v7 = 1;
  v8 = v7 ^ 1;
  if ( *((_QWORD *)this + 87) < 8uLL )
    v9 = (_WORD *)((char *)this + 672);
  else
    v9 = (_WORD *)*((_QWORD *)this + 84);
  v10 = v30;
  if ( v32 >= 8 )
    v10 = (unsigned __int16 **)v30[0];
  v11 = v31;
  if ( v31 != *((_QWORD *)this + 86) )
    goto LABEL_12;
  if ( v31 )
  {
    while ( *(_WORD *)v10 == *v9 )
    {
      v10 = (unsigned __int16 **)((char *)v10 + 2);
      ++v9;
      if ( !--v11 )
        goto LABEL_26;
    }
    v15 = *(_WORD *)v10 < *v9 ? -1 : 1;
  }
  else
  {
LABEL_26:
    v15 = 0;
  }
  if ( v15 )
LABEL_12:
    v12 = 0;
  else
    v12 = 1;
  v13 = v12 ^ 1;
  if ( v8 || v13 || a2 )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v36);
    if ( v34 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v36,
                   L"http=",
                   5uLL);
      v17 = (const unsigned __int16 *)Src;
      if ( v35 >= 8 )
        v17 = (const unsigned __int16 *)Src[0];
      v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v17, v34);
      v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L" https=", 7uLL);
      v20 = (const unsigned __int16 *)Src;
      if ( v35 >= 8 )
        v20 = (const unsigned __int16 *)Src[0];
      v21 = v34;
    }
    else
    {
      if ( !v31 )
      {
        if ( *((_QWORD *)this + 90) )
          std::wstring::assign((char *)this + 704, (void *)&pwsz);
        goto LABEL_37;
      }
      v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(
              (Microsoft::Diagnostics::CWideStringStream *)v36,
              L"http=",
              5uLL);
      v23 = (const unsigned __int16 *)v30;
      if ( v32 >= 8 )
        v23 = v30[0];
      v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, v23, v31);
      v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v24, L" https=", 7uLL);
      v20 = (const unsigned __int16 *)v30;
      if ( v32 >= 8 )
        v20 = v30[0];
      v21 = v31;
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString(v19, v20, v21);
    std::wstring::operator=((char *)this + 704, v36);
LABEL_37:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v25 = (const WCHAR *)((char *)this + 704);
      if ( *((_QWORD *)this + 91) >= 8uLL )
        v25 = *(const WCHAR **)v25;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v25);
      if ( v8 || (LOBYTE(v29[0]) = 0, v13) )
        LOBYTE(v29[0]) = 1;
      v39 = v29;
      v40 = 1;
      v41 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8F10, v26, v27, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *((_QWORD *)this + 90) )
    {
      v28 = *((_QWORD *)this + 92);
      CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v28);
      *(_QWORD *)v28 = _o__wcsdup();
      *(_DWORD *)(v28 + 16) = 3;
      *(_DWORD *)(v28 + 24) |= 1u;
      *(_DWORD *)(*((_QWORD *)this + 92) + 32LL) = 2;
    }
    std::wstring::_Tidy_deallocate_only(v36);
  }
  std::wstring::operator=((char *)this + 320, Src);
  std::wstring::operator=((char *)this + 672, v30);
  std::wstring::_Tidy_deallocate_only(v30);
  std::wstring::_Tidy_deallocate_only(Src);
}

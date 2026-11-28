/*
 * XREFs of ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006181C
 * Callers:
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800611EC (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800613E4 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093988 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(
        Microsoft::Diagnostics::ProxyConfig *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  unsigned __int16 *v5; // r8
  unsigned __int16 **v6; // rcx
  char v7; // r12
  unsigned __int16 *v8; // r8
  unsigned __int16 **v9; // rcx
  char v10; // r15
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  const unsigned __int16 *v18; // rdx
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  char *v20; // rdi
  const GUID *v21; // r8
  const GUID *v22; // r9
  unsigned __int16 *v23[2]; // [rsp+38h] [rbp-99h] BYREF
  unsigned __int16 *v24[2]; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-79h]
  unsigned __int64 v26; // [rsp+60h] [rbp-71h]
  unsigned __int16 *v27[2]; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-59h]
  unsigned __int64 v29; // [rsp+80h] [rbp-51h]
  _BYTE v30[48]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-19h] BYREF
  _BYTE v32[16]; // [rsp+D8h] [rbp+7h] BYREF
  unsigned __int16 **v33; // [rsp+E8h] [rbp+17h]
  int v34; // [rsp+F0h] [rbp+1Fh]
  int v35; // [rsp+F4h] [rbp+23h]

  v23[1] = (unsigned __int16 *)-2LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((char *)this + 80, v27, a3);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((char *)this + 432, v24, v4);
  v5 = (unsigned __int16 *)((char *)this + 400);
  if ( *((_QWORD *)this + 53) >= 8uLL )
    v5 = (unsigned __int16 *)*((_QWORD *)this + 50);
  v6 = v27;
  if ( v29 >= 8 )
    v6 = (unsigned __int16 **)v27[0];
  v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, v28, v5, *((_QWORD *)this + 52)) ^ 1;
  v8 = (unsigned __int16 *)((char *)this + 752);
  if ( *((_QWORD *)this + 97) >= 8uLL )
    v8 = (unsigned __int16 *)*((_QWORD *)this + 94);
  v9 = v24;
  if ( v26 >= 8 )
    v9 = (unsigned __int16 **)v24[0];
  v10 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v9, v25, v8, *((_QWORD *)this + 96)) ^ 1;
  if ( v7 || v10 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v30);
    if ( v28 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v30,
                   L"http=",
                   5uLL);
      v12 = (const unsigned __int16 *)v27;
      if ( v29 >= 8 )
        v12 = v27[0];
      v13 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v12, v28);
      v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, L" https=", 7uLL);
      v15 = (const unsigned __int16 *)v27;
      if ( v29 >= 8 )
        v15 = v27[0];
      v16 = v28;
    }
    else
    {
      if ( !v25 )
      {
        v20 = (char *)this + 784;
        if ( *((_QWORD *)this + 100) )
          std::wstring::assign((char *)this + 784, &word_1801BC754, 0LL);
        goto LABEL_26;
      }
      v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)v30,
              L"http=",
              5uLL);
      v18 = (const unsigned __int16 *)v24;
      if ( v26 >= 8 )
        v18 = v24[0];
      v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, v18, v25);
      v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, L" https=", 7uLL);
      v15 = (const unsigned __int16 *)v24;
      if ( v26 >= 8 )
        v15 = v24[0];
      v16 = v25;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v14, v15, v16);
    v20 = (char *)this + 784;
    std::wstring::operator=((_OWORD *)this + 49, (__int64)v30);
LABEL_26:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      if ( *((_QWORD *)v20 + 3) >= 8uLL )
        v20 = *(char **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, (LPCWSTR)v20);
      if ( v7 || (LOBYTE(v23[0]) = 0, v10) )
        LOBYTE(v23[0]) = 1;
      v33 = v23;
      v34 = 1;
      v35 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF310, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *((_DWORD *)this + 204) = 0;
    *((_DWORD *)this + 205) = 0;
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  std::wstring::operator=((_OWORD *)this + 25, (__int64)v27);
  std::wstring::operator=((_OWORD *)this + 47, (__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v27);
}

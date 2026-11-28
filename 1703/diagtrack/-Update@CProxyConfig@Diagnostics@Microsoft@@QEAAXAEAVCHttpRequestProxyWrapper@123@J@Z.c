/*
 * XREFs of ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180019D94
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x18001C07C (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007707C (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA-AV-$uni.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CProxyConfig::Update(
        Microsoft::Diagnostics::CProxyConfig *this,
        struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2,
        int a3)
{
  int v6; // eax
  int v7; // r9d
  char *v8; // r10
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  Microsoft::Diagnostics::CProxyConfig *v11; // rax
  struct _HTTP_REQUEST_PROXY_CONFIGURATION **v12; // rcx
  struct _HTTP_REQUEST_PROXY_CONFIGURATION *v13; // rdx
  struct _HTTP_REQUEST_PROXY_CONFIGURATION *v14; // rbx
  void *v15; // rbx
  int v16; // r9d
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  void *Block; // [rsp+38h] [rbp-39h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-31h] BYREF
  char v21; // [rsp+48h] [rbp-29h]
  __int64 v22; // [rsp+50h] [rbp-21h]
  _BYTE v23[32]; // [rsp+58h] [rbp-19h] BYREF
  char *v24; // [rsp+78h] [rbp+7h]
  int v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+84h] [rbp+13h]
  char *v27; // [rsp+88h] [rbp+17h]
  int v28; // [rsp+90h] [rbp+1Fh]
  int v29; // [rsp+94h] [rbp+23h]
  _BYTE v30[16]; // [rsp+98h] [rbp+27h] BYREF

  v22 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 752));
  if ( *(_QWORD *)a2 && *((_DWORD *)a2 + 8) != 2 )
    *((_DWORD *)a2 + 8) = 1;
  if ( a3 < 0 )
  {
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      ++*((_DWORD *)this + 209);
    }
    else
    {
      ++*((_DWORD *)this + 210);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v24 = v8;
        v25 = v7;
        v26 = 0;
        v27 = (char *)this + 836;
        v28 = v7;
        v29 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, **((LPCWSTR **)this + 93));
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8FD5, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)v23);
      }
      v11 = (Microsoft::Diagnostics::CProxyConfig *)std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>(&Block);
      v12 = (struct _HTTP_REQUEST_PROXY_CONFIGURATION **)((char *)this + 744);
      if ( (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 744) != v11 )
      {
        v13 = *(struct _HTTP_REQUEST_PROXY_CONFIGURATION **)v11;
        *(_QWORD *)v11 = 0LL;
        v14 = *v12;
        *v12 = v13;
        if ( v14 )
        {
          CHttpRequest::FreeProxyConfiguration(v14);
          operator delete(v14);
        }
      }
      v15 = Block;
      if ( Block )
      {
        CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)Block);
        operator delete(v15);
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 8) == 2 )
      *((_DWORD *)this + 209) = 0;
    else
      *((_DWORD *)this + 210) = 0;
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=(*((_QWORD *)this + 93), a2);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v24 = (char *)this + 840;
          v25 = v16;
          v26 = 0;
          v27 = (char *)this + 836;
          v28 = v16;
          v29 = 0;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, **((LPCWSTR **)this + 93));
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8F60, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v23);
        }
      }
    }
  }
  if ( v21 )
  {
    v6 = _Mtx_unlock(v20);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}

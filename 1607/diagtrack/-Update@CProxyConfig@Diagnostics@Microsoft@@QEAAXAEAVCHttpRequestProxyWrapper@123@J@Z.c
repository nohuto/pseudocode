/*
 * XREFs of ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x18000EED8
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180011D68 (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004F5FC (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA-AV-$uni.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064 (--R-$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CProxyConfig::Update(
        Microsoft::Diagnostics::CProxyConfig *this,
        struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2,
        int a3)
{
  unsigned int v6; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  char *v16; // [rsp+40h] [rbp-31h] BYREF
  char v17; // [rsp+48h] [rbp-29h]
  __int64 v18; // [rsp+50h] [rbp-21h]
  _BYTE v19[32]; // [rsp+58h] [rbp-19h] BYREF
  char *v20; // [rsp+78h] [rbp+7h]
  int v21; // [rsp+80h] [rbp+Fh]
  int v22; // [rsp+84h] [rbp+13h]
  char *v23; // [rsp+88h] [rbp+17h]
  int v24; // [rsp+90h] [rbp+1Fh]
  int v25; // [rsp+94h] [rbp+23h]
  _BYTE v26[16]; // [rsp+98h] [rbp+27h] BYREF

  v18 = -2LL;
  v16 = (char *)this + 512;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 512));
  std::_Check_C_return(v6);
  v17 = 1;
  if ( *(_QWORD *)a2 && *((_DWORD *)a2 + 8) != 2 )
    *((_DWORD *)a2 + 8) = 1;
  if ( a3 < 0 )
  {
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      ++*((_DWORD *)this + 149);
    }
    else
    {
      ++*((_DWORD *)this + 150);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v20 = (char *)this + 600;
        v21 = 4;
        v22 = 0;
        v23 = (char *)this + 596;
        v24 = 4;
        v25 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, **((LPCWSTR **)this + 63));
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B166, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v19);
      }
      v9 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>(&v15);
      v10 = (__int64 *)((char *)this + 504);
      if ( v10 != v9 )
      {
        v11 = *v9;
        *v9 = 0LL;
        v12 = *v10;
        *v10 = v11;
        if ( v12 )
          std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()();
      }
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()();
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 8) == 2 )
      *((_DWORD *)this + 149) = 0;
    else
      *((_DWORD *)this + 150) = 0;
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=(*((_QWORD *)this + 63), a2);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v20 = (char *)this + 600;
        v21 = 4;
        v22 = 0;
        v23 = (char *)this + 596;
        v24 = 4;
        v25 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, **((LPCWSTR **)this + 63));
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B0F1, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)v19);
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v16);
}

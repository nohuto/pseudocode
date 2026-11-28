/*
 * XREFs of ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180104EC4
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?_Delete@?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800BFB54 (-_Delete@-$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U-$default_d.c)
 *     ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180104964 (--$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$u.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180104C40 (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CProxyConfig::Update(
        Microsoft::Diagnostics::CProxyConfig *this,
        struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2,
        int a3)
{
  int v6; // r9d
  char *v7; // r10
  void ***v8; // rax
  void ***v9; // rbx
  void **v10; // rdi
  int v11; // r9d
  void **v12; // [rsp+38h] [rbp-39h] BYREF
  char *v13; // [rsp+40h] [rbp-31h] BYREF
  char v14; // [rsp+48h] [rbp-29h]
  __int64 v15; // [rsp+50h] [rbp-21h]
  _BYTE v16[32]; // [rsp+58h] [rbp-19h] BYREF
  char *v17; // [rsp+78h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+84h] [rbp+13h]
  char *v20; // [rsp+88h] [rbp+17h]
  int v21; // [rsp+90h] [rbp+1Fh]
  int v22; // [rsp+94h] [rbp+23h]
  _BYTE v23[16]; // [rsp+98h] [rbp+27h] BYREF

  v15 = -2LL;
  v13 = (char *)this + 512;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 512));
  v14 = 1;
  if ( *(_QWORD *)a2 && *((_DWORD *)a2 + 8) != 2 )
    *((_DWORD *)a2 + 8) = 1;
  if ( a3 >= 0 )
  {
    if ( *((_DWORD *)a2 + 8) == 2 )
      *((_DWORD *)this + 139) = 0;
    else
      *((_DWORD *)this + 140) = 0;
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=(*((_QWORD *)this + 63), (__int64)a2);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v17 = (char *)this + 560;
          v18 = v11;
          v19 = 0;
          v20 = (char *)this + 556;
          v21 = v11;
          v22 = 0;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, **((LPCWSTR **)this + 63));
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012D913, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 8) == 2 )
  {
    ++*((_DWORD *)this + 139);
  }
  else
  {
    ++*((_DWORD *)this + 140);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v17 = v7;
      v18 = v6;
      v19 = 0;
      v20 = (char *)this + 556;
      v21 = v6;
      v22 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, **((LPCWSTR **)this + 63));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012D9D8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    v8 = (void ***)nstd::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>(&v12);
    v9 = (void ***)((char *)this + 504);
    if ( v9 != v8 )
    {
      v10 = *v8;
      *v8 = 0LL;
      if ( v10 != *v9 )
      {
        std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::_Delete(v9);
        *v9 = v10;
      }
    }
    std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::_Delete(&v12);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
}

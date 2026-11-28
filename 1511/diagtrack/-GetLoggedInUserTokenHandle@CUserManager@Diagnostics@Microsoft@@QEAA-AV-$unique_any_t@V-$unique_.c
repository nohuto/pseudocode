/*
 * XREFs of ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C86AC
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     IsQueryUserTokenPresent @ 0x18008B55C (IsQueryUserTokenPresent.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800C8504 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

void **__fastcall Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(__int64 a1, void **a2)
{
  unsigned int *v4; // rbx
  _QWORD *v5; // rdi
  void **v6; // rax
  void **v7; // rax
  const struct _TlgProvider_t *v8; // rcx
  __int64 v9; // rax
  void *v11; // [rsp+38h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-21h] BYREF
  char v13; // [rsp+48h] [rbp-19h]
  char pData[32]; // [rsp+58h] [rbp-9h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+17h]
  int v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+84h] [rbp+23h]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+90h] [rbp+2Fh]
  int v20; // [rsp+94h] [rbp+33h]
  void **v21; // [rsp+98h] [rbp+37h]
  int v22; // [rsp+A0h] [rbp+3Fh]
  int v23; // [rsp+A4h] [rbp+43h]

  v12 = a1;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  *a2 = 0LL;
  v4 = *(unsigned int **)(a1 + 40);
  v13 = 1;
  while ( v4 != *(unsigned int **)(a1 + 48) )
  {
    if ( *((_QWORD *)v4 + 1) != *((_QWORD *)v4 + 2) )
    {
      v5 = (_QWORD *)*((_QWORD *)v4 + 1);
      if ( *v5 )
      {
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a2);
        UMgrQueryUserToken(*v5, v6);
      }
      else if ( IsQueryUserTokenPresent() )
      {
        v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a2);
        QueryUserToken(*v4, v7);
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v9 = *((_QWORD *)v4 + 1);
        v17 = 0;
        v20 = 0;
        v23 = 0;
        v18 = v9;
        v11 = *a2;
        v21 = &v11;
        v15 = v4;
        v16 = 4;
        v19 = 8;
        v22 = 8;
        TlgWrite(v8, &unk_18012A593, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      break;
    }
    v4 += 8;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v12);
  return a2;
}

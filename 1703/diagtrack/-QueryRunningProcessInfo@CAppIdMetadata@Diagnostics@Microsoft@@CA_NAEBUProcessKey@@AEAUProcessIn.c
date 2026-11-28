/*
 * XREFs of ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180011A3C (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV-$unique_ptr@$$B.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180011CB4 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::CAppIdKey *a3)
{
  char *v6; // rbx
  __int64 v7; // rax
  _BYTE *v8; // rsi
  __int64 v9; // r8
  void *v10; // rsi
  void *v11; // rsi
  void *v12; // rsi
  char v13; // si
  unsigned int v15; // edx
  bool v16; // r8
  HANDLE v17; // rax
  _QWORD v18[2]; // [rsp+28h] [rbp-D8h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  _BYTE ProcessInformation[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A4h] [rbp-5Ch]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  int v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B4h] [rbp-4Ch]
  int v32; // [rsp+B8h] [rbp-48h]

  v18[1] = -2LL;
  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v18[0] = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_27;
  if ( GetLastError() == 5 )
  {
    StringSid = 0LL;
    v20 = 0;
    if ( (int)Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((PHANDLE)&StringSid, v15, v16) >= 0 )
    {
      v17 = OpenProcess(0x1000u, 0, *a1);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v18,
        v17);
      v6 = (char *)v18[0];
    }
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&StringSid);
  }
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_27:
    if ( (int)Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(v6, ProcessInformation) >= 0
      && ((v7 = *((_QWORD *)a1 + 1)) == 0 || v7 == v22 || v7 == v23) )
    {
      *(_DWORD *)a2 = *a1;
      *((_DWORD *)a2 + 1) = v25;
      *((_QWORD *)a2 + 1) = v24;
      *((_QWORD *)a2 + 2) = v22;
      *((_QWORD *)a2 + 3) = v23;
      *((_DWORD *)a2 + 12) = 0;
      if ( v32 )
      {
        std::wstring::wstring(&StringSid, &ProcessInformation[v32]);
        *((_DWORD *)a2 + 12) = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(&StringSid);
        std::wstring::_Tidy_deallocate_only(&StringSid);
      }
      if ( v28 )
      {
        v8 = &ProcessInformation[v28];
        StringSid = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
          &StringSid,
          0LL);
        if ( ConvertSidToStringSidW(v8, &StringSid) )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( StringSid[v9] );
          std::wstring::assign((char *)a2 + 56, StringSid);
        }
        if ( StringSid )
          LocalFree(StringSid);
      }
      *((_DWORD *)a3 + 24) = v26;
      *((_DWORD *)a3 + 25) = v27;
      if ( v29 )
      {
        v10 = (void *)std::wstring::wstring(&StringSid, &ProcessInformation[v29]);
        std::wstring::operator=(a3, v10);
        std::wstring::_Tidy_deallocate_only(v10);
      }
      if ( v30 )
      {
        v11 = (void *)std::wstring::wstring(&StringSid, &ProcessInformation[v30]);
        std::wstring::operator=((char *)a3 + 32, v11);
        std::wstring::_Tidy_deallocate_only(v11);
      }
      if ( v31 )
      {
        v12 = (void *)std::wstring::wstring(&StringSid, &ProcessInformation[v31]);
        std::wstring::operator=((char *)a3 + 64, v12);
        std::wstring::_Tidy_deallocate_only(v12);
      }
      v13 = 1;
    }
    else
    {
      v13 = 0;
    }
  }
  else
  {
    v13 = 0;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v13;
}

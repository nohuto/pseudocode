/*
 * XREFs of ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180020C14
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBUProcessKey@@@Z @ 0x180077C04 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007D40 (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?SetPolicy@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007D68 (-SetPolicy@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001F5F4 (-SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003AA50 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV-$basic_string@GU-$char_t.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::CAppIdKey *a3)
{
  char v6; // si
  HANDLE v7; // rax
  HANDLE v8; // rcx
  PVOID v9; // rdi
  _BYTE *v10; // r14
  NTSTATUS v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  _BYTE *v14; // rcx
  LPWSTR v15; // rbx
  void *v16; // rax
  void *v17; // rax
  void *v18; // rax
  HANDLE v20; // rax
  __int64 *v21; // rax
  ULONG ProcessInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-C8h] BYREF
  void **v24; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-B8h]
  LPWSTR v26; // [rsp+50h] [rbp-B0h]
  PVOID v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD Src[2]; // [rsp+68h] [rbp-98h] BYREF
  char v29; // [rsp+78h] [rbp-88h]
  _BYTE ProcessInformation[2048]; // [rsp+90h] [rbp-70h] BYREF

  v27[1] = (PVOID)-2LL;
  v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v6 = 0;
  ProcessHandle = 0LL;
  v7 = OpenProcess(0x1000u, 0, *a1);
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)&v24, (__int64)v7);
  v8 = ProcessHandle;
  if ( ProcessHandle )
    goto LABEL_2;
  if ( GetLastError() == 5 )
  {
    Src[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Src[1] = 0LL;
    v29 = 0;
    if ( (Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((Microsoft::Diagnostics::CThreadPrivilegeManager *)Src) & 0x80000000) == 0 )
    {
      v20 = OpenProcess(0x1000u, 0, *a1);
      Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)&v24, (__int64)v20);
    }
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)Src);
  }
  v8 = ProcessHandle;
  if ( ProcessHandle )
  {
LABEL_2:
    v9 = 0LL;
    v27[0] = 0LL;
    ProcessInformationLength = 0;
    v10 = ProcessInformation;
    v11 = NtQueryInformationProcess(
            v8,
            ProcessTelemetryIdInformation,
            ProcessInformation,
            0x800u,
            &ProcessInformationLength);
    if ( v11 == -2147483643 )
    {
      v21 = (__int64 *)nstd::make_unique<unsigned char [0]>(&StringSid, ProcessInformationLength);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)v27, v21);
      operator delete[](StringSid);
      v9 = v27[0];
      v10 = v27[0];
      v11 = NtQueryInformationProcess(
              ProcessHandle,
              ProcessTelemetryIdInformation,
              v27[0],
              ProcessInformationLength,
              &ProcessInformationLength);
    }
    if ( v11 >= 0 )
    {
      v12 = *((_QWORD *)a1 + 1);
      if ( !v12 || v12 == *((_QWORD *)v10 + 1) || v12 == *((_QWORD *)v10 + 2) )
      {
        *(_DWORD *)a2 = *a1;
        *((_DWORD *)a2 + 1) = *((_DWORD *)v10 + 14);
        *((_QWORD *)a2 + 1) = *((_QWORD *)v10 + 6);
        *((_QWORD *)a2 + 2) = *((_QWORD *)v10 + 1);
        *((_QWORD *)a2 + 3) = *((_QWORD *)v10 + 2);
        *((_DWORD *)a2 + 12) = 0;
        if ( *((_DWORD *)v10 + 22) )
        {
          std::wstring::wstring(Src, &v10[*((unsigned int *)v10 + 22)]);
          *((_DWORD *)a2 + 12) = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(Src);
          LOBYTE(v13) = 1;
          std::wstring::_Tidy(Src, v13, 0LL);
        }
        if ( *((_DWORD *)v10 + 18) )
        {
          v14 = &v10[*((unsigned int *)v10 + 18)];
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(v14, &StringSid) )
          {
            v15 = StringSid;
            if ( StringSid )
            {
              v26 = StringSid;
              std::wstring::assign((char *)a2 + 56, StringSid);
              LocalFree(v15);
            }
          }
        }
        *((_DWORD *)a3 + 24) = *((_DWORD *)v10 + 16);
        *((_DWORD *)a3 + 25) = *((_DWORD *)v10 + 17);
        if ( *((_DWORD *)v10 + 19) )
        {
          v16 = (void *)std::wstring::wstring(Src, &v10[*((unsigned int *)v10 + 19)]);
          Microsoft::Diagnostics::CDeviceTicket::SetTarget(a3, v16);
        }
        if ( *((_DWORD *)v10 + 20) )
        {
          v17 = (void *)std::wstring::wstring(Src, &v10[*((unsigned int *)v10 + 20)]);
          Microsoft::Diagnostics::CDeviceTicket::SetPolicy((__int64)a3, v17);
        }
        if ( *((_DWORD *)v10 + 21) )
        {
          v18 = (void *)std::wstring::wstring(Src, &v10[*((unsigned int *)v10 + 21)]);
          Microsoft::Diagnostics::CAppIdKey::SetPackageRelativeName((__int64)a3, v18);
        }
        v6 = 1;
      }
    }
    operator delete[](v9);
  }
  v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v24);
  return v6;
}

/*
 * XREFs of ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x18001CC84
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CEA8 (-SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CED4 (-SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180044C2C (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004575C (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007BF90 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::CAppIdKey *a3)
{
  char *v6; // rbx
  PVOID v7; // rdi
  _BYTE *v8; // r14
  NTSTATUS v9; // eax
  __int64 v10; // rax
  char v11; // r15
  __int64 v12; // rdx
  void *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v18; // edx
  bool v19; // r8
  HANDLE v20; // rax
  __int64 v21; // rax
  ULONG ProcessInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  char *v23; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+58h] [rbp-A8h]
  _BYTE ProcessInformation[2048]; // [rsp+70h] [rbp-90h] BYREF

  v24[1] = (PVOID)-2LL;
  v6 = (char *)OpenProcess(0x1000u, 0, *a1);
  v23 = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_2;
  if ( GetLastError() == 5 )
  {
    Block = 0LL;
    v26 = 0;
    if ( (int)Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
                (Microsoft::Diagnostics::CThreadPrivilegeManager *)&Block,
                v18,
                v19) >= 0 )
    {
      v20 = OpenProcess(0x1000u, 0, *a1);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v23,
        v20);
      v6 = v23;
    }
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&Block);
  }
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_2:
    v7 = 0LL;
    v24[0] = 0LL;
    ProcessInformationLength = 0;
    v8 = ProcessInformation;
    v9 = NtQueryInformationProcess(
           v6,
           ProcessTelemetryIdInformation,
           ProcessInformation,
           0x800u,
           &ProcessInformationLength);
    if ( v9 == -2147483643 )
    {
      v21 = std::make_unique<unsigned char [0]>(&Block, ProcessInformationLength);
      std::unique_ptr<unsigned char [0]>::operator=(v24, v21);
      if ( Block )
        operator delete(Block);
      v7 = v24[0];
      v8 = v24[0];
      v9 = NtQueryInformationProcess(
             v6,
             ProcessTelemetryIdInformation,
             v24[0],
             ProcessInformationLength,
             &ProcessInformationLength);
    }
    if ( v9 >= 0 && ((v10 = *((_QWORD *)a1 + 1)) == 0 || v10 == *((_QWORD *)v8 + 1) || v10 == *((_QWORD *)v8 + 2)) )
    {
      *(_DWORD *)a2 = *a1;
      *((_DWORD *)a2 + 1) = *((_DWORD *)v8 + 14);
      *((_QWORD *)a2 + 1) = *((_QWORD *)v8 + 6);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v8 + 1);
      *((_QWORD *)a2 + 3) = *((_QWORD *)v8 + 2);
      *((_DWORD *)a2 + 12) = 0;
      v11 = 1;
      if ( *((_DWORD *)v8 + 22) )
      {
        std::wstring::wstring(&Block, &v8[*((unsigned int *)v8 + 22)]);
        *((_DWORD *)a2 + 12) = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(&Block);
        LOBYTE(v12) = 1;
        std::wstring::_Tidy(&Block, v12, 0LL);
      }
      *((_DWORD *)a3 + 24) = *((_DWORD *)v8 + 16);
      *((_DWORD *)a3 + 25) = *((_DWORD *)v8 + 17);
      if ( *((_DWORD *)v8 + 19) )
      {
        v13 = (void *)std::wstring::wstring(&Block, &v8[*((unsigned int *)v8 + 19)]);
        std::wstring::operator=(a3, v13);
        LOBYTE(v14) = 1;
        std::wstring::_Tidy(v13, v14, 0LL);
      }
      if ( *((_DWORD *)v8 + 20) )
      {
        v15 = std::wstring::wstring(&Block, &v8[*((unsigned int *)v8 + 20)]);
        Microsoft::Diagnostics::IAction::SetActionName(a3, v15);
      }
      if ( *((_DWORD *)v8 + 21) )
      {
        v16 = std::wstring::wstring(&Block, &v8[*((unsigned int *)v8 + 21)]);
        Microsoft::Diagnostics::CAppIdKey::SetPackageRelativeName(a3, v16);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v7 )
      operator delete(v7);
  }
  else
  {
    v11 = 0;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v11;
}

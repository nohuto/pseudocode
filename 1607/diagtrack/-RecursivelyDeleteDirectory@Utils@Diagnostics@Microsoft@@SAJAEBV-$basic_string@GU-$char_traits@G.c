/*
 * XREFs of ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048C08
 * Callers:
 *     ?DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18000A0A8 (-DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReas.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800CB7D0 (-_Do_call@-$_Func_impl@V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@V-$allocator@H@std@@_NAEBVCAu.c)
 *     ??1?$ScopeExitFn@V_lambda_98d78f5431b9b80e5322adc26bbb31c4_@@@details@wil@@QEAA@XZ @ 0x1800DAA64 (--1-$ScopeExitFn@V_lambda_98d78f5431b9b80e5322adc26bbb31c4_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180048F48 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180048F64 (--0-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800937DC (-IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(_QWORD *a1)
{
  __int64 v2; // rdx
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rax
  HANDLE FileW; // rax
  __int64 v8; // rdx
  const char *v9; // r9
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  DWORD LastError; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-70h] BYREF
  LPWSTR v21[4]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-40h] BYREF
  DWORD *p_LastError; // [rsp+98h] [rbp-20h]
  int v24; // [rsp+A0h] [rbp-18h]
  int v25; // [rsp+A4h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20[1] = -2LL;
  try
  {
    std::wstring::wstring((__int64)v21, a1);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v21);
    if ( (unsigned int)std::wstring::compare((__int64)a1, &pwsz) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v20);
      v5 = std::wstring::wstring((__int64)v22, v21);
      v6 = (const WCHAR *)std::wstring::c_str(v5);
      FileW = CreateFileW(v6, 0x10000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v20,
        FileW);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v22,
        v8);
      if ( Microsoft::Diagnostics::EscalationWorkItemState::IsImpersonating((Microsoft::Diagnostics::EscalationWorkItemState *)v20) )
      {
        v14 = std::wstring::c_str(v21);
        v15 = wilpatch::RemoveDirectoryRecursiveNoThrow(v14, 2LL, v20[0]);
        v16 = v15;
        if ( v15 >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v20);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v21,
            v18);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5BB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v20);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v21,
            v17);
          result = v16;
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          LastError = GetLastError();
          p_LastError = &LastError;
          v24 = 4;
          v25 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B440, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
        }
        v12 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5B8,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                v9);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v20);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)v21,
          v13);
        result = v12;
      }
    }
    else
    {
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v21,
        v2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5BF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v3);
  }
  return result;
}

/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348
 * Callers:
 *     _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340 (_lambda_30e914c44084af9f067336dc148b3bf2_--operator().c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     wil::details::ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___::_ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___ @ 0x18000BA3C (wil--details--ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___--_ScopeExitFn__lambda_dc19.c)
 *     std::_Func_impl__lambda_bd438158f039844f54d324479898447d__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D850 (std--_Func_impl__lambda_bd438158f039844f54d324479898447d__std--allocator_int__bool_AutoFindFile_.c)
 *     wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___ @ 0x18000D918 (wil--details--ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___--_ScopeExitFn__lambda_9c10.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator() @ 0x1800E8988 (_lambda_bf95d867e42b14fdbad7693d5e9f5da4_--operator().c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x1801417B8 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x1800092A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$basic_string_view@GU-$ch.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory()
{
  const WCHAR *v0; // rcx
  int v1; // eax
  unsigned int v2; // ebx
  const char *v3; // r9
  __int64 result; // rax
  unsigned __int64 v5[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    std::wstring::wstring(v5);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v5, 0LL);
    v0 = (const WCHAR *)v5;
    if ( v5[3] >= 8 )
      v0 = (const WCHAR *)v5[0];
    v1 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v0, 2);
    v2 = v1;
    if ( v1 >= 0 )
    {
      std::wstring::~wstring(v5);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v1);
      std::wstring::~wstring(v5);
      result = v2;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v3);
  }
  return result;
}

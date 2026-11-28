/*
 * XREFs of _lambda_585915213614d83eb72c9d501eff9cd7_::operator() @ 0x18007ADE4
 * Callers:
 *     _lambda_585915213614d83eb72c9d501eff9cd7_::_lambda_invoker_cdecl_ @ 0x18007AD60 (_lambda_585915213614d83eb72c9d501eff9cd7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800D77D0 (--R-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4Regi.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800D7E08 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_585915213614d83eb72c9d501eff9cd7_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 result; // rax
  LSTATUS v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  BOOL fAsynchronous; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 1;
  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a3 + 140));
  if ( (int)result > 1 )
  {
    v6 = RegNotifyChangeKeyValue(
           *(HKEY *)(a3 + 112),
           *(unsigned __int8 *)(a3 + 136),
           0x10000005u,
           *(HANDLE *)(a3 + 120),
           1);
    v8 = 0;
    if ( !v6 || v6 == 1018 || v6 == 5 )
      v3 = 0;
    if ( v6 > 0 )
      v9 = (unsigned __int16)v6 | 0x80070000;
    else
      v9 = (unsigned int)v6;
    if ( v3 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
        (const char *)v9,
        fAsynchronous);
      JUMPOUT(0x18007AE9BLL);
    }
    LOBYTE(v8) = v6 == 1018;
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
      a3,
      v8,
      v7,
      v9);
    return wil::details::registry_watcher_state::ReleaseFromCallback(a3, v8);
  }
  return result;
}

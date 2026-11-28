/*
 * XREFs of _lambda_21937a913fd9f40eca1476bcc43f151a_::operator() @ 0x1800CE65C
 * Callers:
 *     _lambda_21937a913fd9f40eca1476bcc43f151a_::_lambda_invoker_cdecl_ @ 0x1800CAF10 (_lambda_21937a913fd9f40eca1476bcc43f151a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800800A8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800BB418 (--R-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4Regi.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800C21A8 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 */

void __fastcall lambda_21937a913fd9f40eca1476bcc43f151a_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // di
  LSTATUS v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a3 + 132)) > 1 )
  {
    v5 = RegNotifyChangeKeyValue(
           *(HKEY *)(a3 + 104),
           *(unsigned __int8 *)(a3 + 128),
           0x10000005u,
           *(HANDLE *)(a3 + 112),
           1);
    v6 = 0;
    if ( !v5 )
      goto LABEL_6;
    if ( v5 != 1018 )
      v3 = v5 == 5;
    if ( v5 > 0 )
      v7 = (unsigned __int16)v5 | 0x80070000;
    else
LABEL_6:
      v7 = (unsigned int)v5;
    if ( !v3 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"internal\\sdk\\inc\\wil/registry.h",
        (const char *)v7);
      __debugbreak();
    }
    LOBYTE(v6) = v5 == 1018;
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
      a3,
      v6);
    wil::details::registry_watcher_state::ReleaseFromCallback(a3, v6);
  }
}

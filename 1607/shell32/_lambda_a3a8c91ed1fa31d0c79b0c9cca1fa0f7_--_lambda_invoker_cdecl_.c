/*
 * XREFs of _lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_::_lambda_invoker_cdecl_ @ 0x1800A4080
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800A4110 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 *     ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800A4300 (--R-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4Regi.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18041BA20 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int8 *a2,
        PTP_WAIT a3)
{
  bool v3; // di
  LSTATUS v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  unsigned __int64 v8; // r9
  BOOL fAsynchronous; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 33) > 1 )
  {
    v5 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 13), a2[128], 0x10000005u, *((HANDLE *)a2 + 14), 1);
    v7 = 0;
    if ( !v5 )
      goto LABEL_3;
    if ( v5 != 1018 )
      v3 = v5 == 5;
    if ( v5 > 0 )
      v8 = (unsigned __int16)v5 | 0x80070000;
    else
LABEL_3:
      v8 = (unsigned int)v5;
    if ( !v3 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
        (const char *)v8,
        fAsynchronous);
      JUMPOUT(0x180216542LL);
    }
    LOBYTE(v7) = v5 == 1018;
    wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
      a2,
      v7,
      v6,
      v8);
    wil::details::registry_watcher_state::ReleaseFromCallback(a2, v7);
  }
}

/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C
 * Callers:
 *     _wil::ResultFromException__lambda_8561707453105dbfd8f6ddbc32240a9b____::_1_::catch$0 @ 0x1800B8970 (_wil--ResultFromException__lambda_8561707453105dbfd8f6ddbc32240a9b____--_1_--catch$0.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800CF894 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____::_1_::catch$0 @ 0x1800FF5CD (_wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7____::_1_::catch$0 @ 0x1800FF669 (_wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a____::_1_::catch$0 @ 0x1800FF6C5 (_wil--ResultFromException__lambda_38876047f1a25cae156a634ea024961a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch$0 @ 0x1800FF721 (_wil--ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____::_1_::catch$0 @ 0x1800FF7BD (_wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_f580739681494102ccbb9fe705b1cdae____::_1_::catch$0 @ 0x1800FF81F (_wil--ResultFromException__lambda_f580739681494102ccbb9fe705b1cdae____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____::_1_::catch$0 @ 0x180124183 (_wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____::_1_::catch$0 @ 0x1801241D0 (_wil--ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____::_1_::catch$0 @ 0x180133066 (_wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____::_1_::catch$0 @ 0x180133156 (_wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____::_1_::catch$0 @ 0x18016CDD0 (_wil--ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_e3e454e64f547866a930155845711392____::_1_::catch$0 @ 0x18016CE1F (_wil--ResultFromException__lambda_e3e454e64f547866a930155845711392____--_1_--catch$0.c)
 *     _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x1802A5BBC (_ImePrivateMode--IsExplicitPrivateModeEnabled_--_1_--catch$0.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$0 @ 0x1802A7976 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--catch$0.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$0 @ 0x1802A7F5B (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--catch$0.c)
 *     _CWcmListener::_QueueEvent_::_1_::catch$0 @ 0x1802A9034 (_CWcmListener--_QueueEvent_--_1_--catch$0.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$0 @ 0x1802A9DC7 (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--catch$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800800A8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v3), (int)result >= 0) )
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x9CA, (__int64)"wil", (const char *)0x8007023ELL);
      __debugbreak();
    }
    return 2147942974LL;
  }
  return result;
}

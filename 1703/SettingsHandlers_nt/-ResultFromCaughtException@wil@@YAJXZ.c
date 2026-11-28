/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800E6B40 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____::_1_::catch$0 @ 0x1800F47C5 (_wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7____::_1_::catch$0 @ 0x1800F4859 (_wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a____::_1_::catch$0 @ 0x1800F48AD (_wil--ResultFromException__lambda_38876047f1a25cae156a634ea024961a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch$0 @ 0x1800F4901 (_wil--ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____::_1_::catch$0 @ 0x1800F4995 (_wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_db0e755404b65faef24057850576873a____::_1_::catch$0 @ 0x1800F49EF (_wil--ResultFromException__lambda_db0e755404b65faef24057850576873a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____::_1_::catch$2 @ 0x18010C4CF (_wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____--_1_--catch$2.c)
 *     _wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____::_1_::catch$0 @ 0x18010C518 (_wil--ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____::_1_::catch$0 @ 0x180118642 (_wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____::_1_::catch$0 @ 0x180118688 (_wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____::_1_::catch$0 @ 0x180165BF4 (_wil--ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_e3e454e64f547866a930155845711392____::_1_::catch$0 @ 0x180165C3B (_wil--ResultFromException__lambda_e3e454e64f547866a930155845711392____--_1_--catch$0.c)
 *     _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x180248246 (_ImePrivateMode--IsExplicitPrivateModeEnabled_--_1_--catch$0.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$8 @ 0x180249FC7 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--catch$8.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$3 @ 0x18024A57B (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--catch$3.c)
 *     _CWcmListener::_QueueEvent_::_1_::catch$1 @ 0x18024B600 (_CWcmListener--_QueueEvent_--_1_--catch$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x18024C2B8 (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--catch$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BA10 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    wil::details::in1diag3::_FailFast_Hr(retaddr, 2615LL, (__int64)"wil", (const char *)0x8007023ELL);
    __debugbreak();
  }
  return result;
}

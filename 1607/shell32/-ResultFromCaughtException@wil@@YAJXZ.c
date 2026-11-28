/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18043D438
 * Callers:
 *     _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::catch$0 @ 0x1801C3AFB (_SystemSettings--Environment--NetworkUXManagerClient--GetAdapterCounts_--_1_--catch$0.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival_::_1_::catch$0 @ 0x18054BC9A (_SystemSettings--Environment--NetworkUXManagerClient--OnInterfaceArrival_--_1_--catch$0.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18041BA20 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v2) = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v2), (int)result >= 0) )
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, 2506LL, (__int64)"wil", (const char *)0x8007023ELL);
      __debugbreak();
    }
    return 2147942974LL;
  }
  return result;
}

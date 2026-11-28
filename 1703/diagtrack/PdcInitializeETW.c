/*
 * XREFs of PdcInitializeETW @ 0x18007457C
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x180074418 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     McGenEventRegister @ 0x180074630 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall PdcInitializeETW(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  GUID v3; // xmm0
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  result = _InterlockedIncrement(&g_RegistrationCount);
  if ( result == 1 )
  {
    McGenEventRegister(&PDC_EVENT_PROVIDER, a2, &PDC_EVENT_PROVIDER_Context, &Microsoft_Windows_PDCHandle);
    v3 = (GUID)*((_OWORD *)off_18024A258 - 1);
    qword_18024A278 = 0LL;
    qword_18024A280 = 0LL;
    ProviderId = v3;
    result = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18024A250, &qword_18024A270);
    if ( !result )
      return EventSetInformation(qword_18024A270, 2LL, off_18024A258, *(unsigned __int16 *)off_18024A258);
  }
  return result;
}

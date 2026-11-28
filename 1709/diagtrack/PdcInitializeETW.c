/*
 * XREFs of PdcInitializeETW @ 0x18015425C
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x180152ED0 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     McGenEventRegister @ 0x180004FF4 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 */

ULONG __fastcall PdcInitializeETW(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  GUID v3; // xmm0
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  result = _InterlockedIncrement(&g_RegistrationCount);
  if ( result == 1 )
  {
    McGenEventRegister(&PDC_EVENT_PROVIDER, a2, PDC_EVENT_PROVIDER_Context, PDC_EVENT_PROVIDER_Context);
    v3 = (GUID)*((_OWORD *)off_18026C168 - 1);
    qword_18026C188 = 0LL;
    qword_18026C190 = 0LL;
    ProviderId = v3;
    result = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18026C160, &qword_18026C180);
    if ( !result )
      return EventSetInformation(qword_18026C180, 2LL, off_18026C168, *(unsigned __int16 *)off_18026C168);
  }
  return result;
}

/*
 * XREFs of PdcInitializeETW @ 0x18004CADC
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x18004C974 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     McGenEventRegister @ 0x18004CB98 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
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
    v3 = (GUID)*((_OWORD *)off_1801CD898 - 1);
    qword_1801CD8B8 = 0LL;
    qword_1801CD8C0 = 0LL;
    ProviderId = v3;
    result = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1801CD890, &qword_1801CD8B0);
    if ( !result )
      return EventSetInformation(qword_1801CD8B0, 2LL, off_1801CD898, *(unsigned __int16 *)off_1801CD898);
  }
  return result;
}

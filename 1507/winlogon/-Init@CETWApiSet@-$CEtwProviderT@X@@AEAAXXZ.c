/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140028024
 * Callers:
 *     sub_1400010D0 @ 0x1400010D0 (sub_1400010D0.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_140078EA0 = 0LL;
  qword_140078EA8 = 0LL;
  qword_140078EB0 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetProcAddress(
                                                                                                phModule,
                                                                                                "EtwEventRegister");
      qword_140078EA0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(phModule, "EtwEventUnregister");
      qword_140078EA8 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_140078EB0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_140078EA0 || !qword_140078EA8 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_140078EA0 = 0LL;
        qword_140078EA8 = 0LL;
        qword_140078EB0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

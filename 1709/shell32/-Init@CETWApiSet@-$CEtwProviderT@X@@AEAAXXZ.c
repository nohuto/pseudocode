/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x1801033DC
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x180001640 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1805F25B0 = 0LL;
  phModule = 0LL;
  xmmword_1805F25A0 = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      *(_QWORD *)&xmmword_1805F25A0 = GetProcAddress(phModule, "EtwEventUnregister");
      *((_QWORD *)&xmmword_1805F25A0 + 1) = GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1805F25B0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi
        || !(_QWORD)xmmword_1805F25A0
        || !*((_QWORD *)&xmmword_1805F25A0 + 1)
        || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1805F25B0 = 0LL;
        xmmword_1805F25A0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

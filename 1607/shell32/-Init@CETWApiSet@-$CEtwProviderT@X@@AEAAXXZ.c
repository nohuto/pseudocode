/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x1801A24A4
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800017D0 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1806BE550 = 0LL;
  qword_1806BE558 = 0LL;
  qword_1806BE560 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_1806BE550 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_1806BE558 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1806BE560 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_1806BE550 || !qword_1806BE558 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1806BE550 = 0LL;
        qword_1806BE558 = 0LL;
        qword_1806BE560 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

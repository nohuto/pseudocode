/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140027064
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x140001180 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1400902D0 = 0LL;
  qword_1400902D8 = 0LL;
  qword_1400902E0 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_1400902D0 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_1400902D8 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1400902E0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_1400902D0 || !qword_1400902D8 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1400902D0 = 0LL;
        qword_1400902D8 = 0LL;
        qword_1400902E0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180107FCC
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x180001720 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1805EF7C8 = 0LL;
  qword_1805EF7D0 = 0LL;
  qword_1805EF7D8 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_1805EF7C8 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_1805EF7D0 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1805EF7D8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_1805EF7C8 || !qword_1805EF7D0 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1805EF7C8 = 0LL;
        qword_1805EF7D0 = 0LL;
        qword_1805EF7D8 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

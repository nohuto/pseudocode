/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x14002A8DC
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x140001210 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1400976A0 = 0LL;
  qword_1400976A8 = 0LL;
  qword_1400976B0 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_1400976A0 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_1400976A8 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1400976B0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_1400976A0 || !qword_1400976A8 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1400976A0 = 0LL;
        qword_1400976A8 = 0LL;
        qword_1400976B0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

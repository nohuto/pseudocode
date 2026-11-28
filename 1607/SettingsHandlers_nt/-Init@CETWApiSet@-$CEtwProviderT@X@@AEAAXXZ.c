/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180016F9C
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800015A0 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_180457068 = 0LL;
  qword_180457070 = 0LL;
  qword_180457078 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_180457068 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_180457070 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_180457078 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_180457068 || !qword_180457070 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_180457068 = 0LL;
        qword_180457070 = 0LL;
        qword_180457078 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

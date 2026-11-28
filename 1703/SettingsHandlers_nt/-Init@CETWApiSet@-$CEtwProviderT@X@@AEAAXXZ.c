/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x18001A540
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800018A0 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_18040F6D0 = 0LL;
  qword_18040F6D8 = 0LL;
  qword_18040F6E0 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_18040F6D0 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_18040F6D8 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_18040F6E0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_18040F6D0 || !qword_18040F6D8 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_18040F6D0 = 0LL;
        qword_18040F6D8 = 0LL;
        qword_18040F6E0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

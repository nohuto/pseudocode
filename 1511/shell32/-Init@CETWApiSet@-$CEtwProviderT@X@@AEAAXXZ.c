/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180164D10
 * Callers:
 *     sub_180002270 @ 0x180002270 (sub_180002270.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_18070CFC0 = 0LL;
  qword_18070CFC8 = 0LL;
  qword_18070CFD0 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (LPWSTR)GetProcAddress(phModule, "EtwEventRegister");
      qword_18070CFC0 = (LPWSTR)GetProcAddress(phModule, "EtwEventUnregister");
      qword_18070CFC8 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_18070CFD0 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_18070CFC0 || !qword_18070CFC8 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_18070CFC0 = 0LL;
        qword_18070CFC8 = 0LL;
        qword_18070CFD0 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

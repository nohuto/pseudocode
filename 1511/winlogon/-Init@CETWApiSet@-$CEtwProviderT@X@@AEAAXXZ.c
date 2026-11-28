/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x140026124
 * Callers:
 *     sub_140001110 @ 0x140001110 (sub_140001110.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_140079EC8 = 0LL;
  qword_140079ED0 = 0LL;
  qword_140079ED8 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_140079EC8 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_140079ED0 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_140079ED8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_140079EC8 || !qword_140079ED0 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_140079EC8 = 0LL;
        qword_140079ED0 = 0LL;
        qword_140079ED8 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}

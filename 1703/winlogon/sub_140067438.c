/*
 * XREFs of sub_140067438 @ 0x140067438
 * Callers:
 *     sub_14002D340 @ 0x14002D340 (sub_14002D340.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

int __fastcall sub_140067438(__int64 a1)
{
  HANDLE CurrentProcess; // rax
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rdi
  HANDLE v6; // rax
  _BYTE Buffer[8]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF

  CurrentProcess = GetCurrentProcess();
  LODWORD(Library) = GetProcessMitigationPolicy(CurrentProcess, ProcessControlFlowGuardPolicy, Buffer, 4uLL);
  if ( (_DWORD)Library )
  {
    if ( (Buffer[0] & 2) != 0 )
    {
      Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
      v4 = Library;
      if ( Library )
      {
        ProcAddress = GetProcAddress(Library, "SetProcessValidCallTargets");
        if ( ProcAddress )
        {
          v9[1] = 4LL;
          v9[0] = a1 & 0xFFF;
          v6 = GetCurrentProcess();
          ((void (__fastcall *)(HANDLE, unsigned __int64, __int64, __int64, _QWORD *))ProcAddress)(
            v6,
            a1 & 0xFFFFFFFFFFFFF000uLL,
            4096LL,
            1LL,
            v9);
        }
        LODWORD(Library) = FreeLibrary(v4);
      }
    }
  }
  return (int)Library;
}

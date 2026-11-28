/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180035F6C
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180035C04 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x180038160 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  HMODULE Library; // rdi
  signed int result; // eax
  __int64 v2; // rbx
  FARPROC ProcAddress; // rax
  signed int LastError; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall *v6)(_QWORD); // [rsp+50h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  Library = LoadLibraryExW(L"Bcrypt.dll", 0LL, 0);
  if ( Library )
  {
    v2 = 0LL;
    while ( 1 )
    {
      ProcAddress = GetProcAddress(Library, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v2]);
      *(_QWORD *)((char *)v5 + v2 * 8) = ProcAddress;
      if ( !ProcAddress )
        break;
      if ( (unsigned __int64)++v2 >= 7 )
      {
        *(_OWORD *)&Common::BcryptLibrary::functions = v5[0];
        *(_OWORD *)&xmmword_1801C2418 = v5[1];
        *(_OWORD *)&xmmword_1801C2428 = v5[2];
        qword_1801C2438 = v6;
        Common::BcryptLibrary::bcryptModule = Library;
        return 0;
      }
    }
    LastError = GetLastError();
    FreeLibrary(Library);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return LastError;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

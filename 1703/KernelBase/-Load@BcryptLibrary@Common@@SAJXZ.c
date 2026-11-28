/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001E300
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  signed int result; // eax
  NTSTATUS inited; // eax
  USHORT Length; // cx
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  HMODULE v5; // rdi
  FARPROC ProcAddress; // rax
  bool v7; // zf
  signed int LastError; // ebx
  ULONG LoadFlags; // [rsp+20h] [rbp-68h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v12[3]; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+70h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"Bcrypt.dll");
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    goto LABEL_18;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_13;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v7 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v7 );
  if ( !Length )
  {
LABEL_13:
    BaseSetLastNTError(3221225485LL);
    goto LABEL_18;
  }
  v3 = 0LL;
  BaseAddress = 0LL;
  LoadFlags = 0;
  v4 = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
  if ( v4 < 0 )
  {
    BaseSetLastNTError((unsigned int)v4);
LABEL_18:
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  v5 = (HMODULE)BaseAddress;
  if ( !BaseAddress )
    goto LABEL_18;
  while ( 1 )
  {
    ProcAddress = GetProcAddress(v5, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v3]);
    *(_QWORD *)((char *)v12 + v3 * 8) = ProcAddress;
    if ( !ProcAddress )
      break;
    if ( (unsigned __int64)++v3 >= 7 )
    {
      *(_OWORD *)&Common::BcryptLibrary::functions = v12[0];
      xmmword_18021A5F8 = v12[1];
      xmmword_18021A608 = v12[2];
      qword_18021A618 = v13;
      Common::BcryptLibrary::bcryptModule = v5;
      return 0;
    }
  }
  LastError = GetLastError();
  FreeLibrary(v5);
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return LastError;
}

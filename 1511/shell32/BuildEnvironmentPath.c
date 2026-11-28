/*
 * XREFs of BuildEnvironmentPath @ 0x1802268F8
 * Callers:
 *     AppendNTPathWithAutoexecPath @ 0x18006F64C (AppendNTPathWithAutoexecPath.c)
 *     SetEnvironmentVariables @ 0x18006FBB0 (SetEnvironmentVariables.c)
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     StringCchCatW @ 0x1802265D8 (StringCchCatW.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  unsigned int v3; // ebx
  _WORD *v7; // rdi
  WCHAR *v8; // rcx
  NTSTATUS v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  if ( !*Environment )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v7 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v7 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v7);
    return 0LL;
  }
  v8 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v9 = RtlQueryEnvironmentVariable_U(v8, &DestinationString, &Value);
  if ( v9 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v7 = 0;
  }
  v10 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW(v7, 0x1000uLL, Value.Buffer);
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    if ( v7[v11 - 1] != 59 )
      StringCchCatW(v7, 0x1000uLL, L";");
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v7[v12] );
    do
      ++v10;
    while ( a3[v10] );
    if ( (unsigned __int64)(v10 + v12 + 1) < 0x1000 )
    {
      StringCchCatW(v7, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v7);
      v9 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v7);
  LOBYTE(v3) = v9 >= 0;
  return v3;
}

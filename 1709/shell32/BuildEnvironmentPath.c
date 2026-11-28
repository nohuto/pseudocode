/*
 * XREFs of BuildEnvironmentPath @ 0x180100C40
 * Callers:
 *     SetEnvironmentVariables @ 0x180100660 (SetEnvironmentVariables.c)
 *     AppendNTPathWithAutoexecPath @ 0x180100FC0 (AppendNTPathWithAutoexecPath.c)
 * Callees:
 *     StringCchCopyW @ 0x18007B46C (StringCchCopyW.c)
 *     StringCchCatW @ 0x180100E74 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  _WORD *v5; // rdi
  WCHAR *v6; // rcx
  unsigned int v7; // ebp
  NTSTATUS v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v12; // rcx
  _WORD *v13; // rax
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  signed __int64 v17; // r9
  __int16 v18; // cx
  __int64 v19; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  if ( !*Environment || RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v5 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v5 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v5);
    return 0LL;
  }
  v6 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v7 = 0;
  v8 = RtlQueryEnvironmentVariable_U(v6, &DestinationString, &Value);
  if ( v8 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v5 = 0;
  }
  v9 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW(v5, 0x1000uLL, Value.Buffer);
    v10 = -1LL;
    while ( v5[++v10] != 0 )
      ;
    if ( v5[v10 - 1] != 59 )
    {
      v12 = 4096LL;
      v13 = v5;
      while ( *v13 )
      {
        ++v13;
        if ( !--v12 )
          goto LABEL_21;
      }
      v14 = (char *)&v5[4096 - v12];
      v15 = v12;
      v16 = 2147483646LL;
      v17 = (char *)L";" - v14;
      while ( v16 )
      {
        v18 = *(_WORD *)&v14[v17];
        if ( !v18 )
          break;
        *(_WORD *)v14 = v18;
        --v16;
        v14 += 2;
        if ( !--v15 )
        {
          v14 -= 2;
          break;
        }
      }
      *(_WORD *)v14 = 0;
    }
LABEL_21:
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v5[v19] );
    do
      ++v9;
    while ( a3[v9] );
    if ( (unsigned __int64)(v9 + v19 + 1) < 0x1000 )
    {
      StringCchCatW(v5, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v5);
      v8 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v5);
  if ( v8 >= 0 )
    return 1;
  return v7;
}

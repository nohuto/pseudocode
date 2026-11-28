/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140049F34
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140016B30 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const unsigned __int16 *a3)
{
  NTSTATUS v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // r15d
  USHORT Length; // cx
  unsigned __int64 v10; // rax
  PWCH Buffer; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v5 = -1073741811;
  v6 = 0;
  Value.Length = 0;
  *(_QWORD *)&Value.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Value.Buffer + 2) = 0;
  HIWORD(Value.Buffer) = 0;
  if ( *Environment )
  {
    if ( a3 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a3[v7] );
      v8 = 2 * v7 + 2;
      RtlInitUnicodeString(&DestinationString, a2);
      if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) == -1073741789 )
      {
        if ( (unsigned __int64)(v8 + Value.Length) + 4 > 0xFFFE )
          goto LABEL_16;
        Value.MaximumLength = v8 + Value.Length + 4;
        Value.Length = 0;
        Value.Buffer = (PWCH)WLAlloc(Value.MaximumLength);
        if ( !Value.Buffer )
        {
          v5 = -1073741801;
          goto LABEL_16;
        }
        v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
        if ( v5 < 0 )
          goto LABEL_16;
        Length = Value.Length;
        v10 = (unsigned __int64)Value.Length >> 1;
        Buffer = Value.Buffer;
        if ( Value.Buffer[v10 - 1] != 59 )
        {
          Value.Buffer[v10] = 59;
          Length = Value.Length + 2;
          Value.Length += 2;
          Buffer = Value.Buffer;
        }
        memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v8);
        Value.Length = v8 + Value.Length - 2;
      }
      else
      {
        RtlInitUnicodeString(&Value, (PCWSTR)a3);
      }
      v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
      goto LABEL_16;
    }
    v5 = 0;
  }
LABEL_16:
  if ( Value.Buffer && a3 != (const unsigned __int16 *)Value.Buffer )
    UHHeapFree((LPVOID *)&Value.Buffer);
  LOBYTE(v6) = v5 >= 0;
  return v6;
}

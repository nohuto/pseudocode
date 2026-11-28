/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x14000F35C
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001CC20 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const WCHAR *a3)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // r15d
  unsigned int MaximumLength; // ebx
  HANDLE ProcessHeap; // rax
  USHORT Length; // cx
  unsigned __int64 v12; // rax
  PWCH Buffer; // rdx
  HANDLE v14; // rax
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
    if ( !a3 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
    RtlInitUnicodeString(&DestinationString, a2);
    if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != -1073741789 )
    {
      RtlInitUnicodeString(&Value, a3);
LABEL_12:
      v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
      goto LABEL_16;
    }
    if ( (unsigned __int64)(v8 + Value.Length) + 4 <= 0xFFFE )
    {
      Value.MaximumLength = v8 + Value.Length + 4;
      Value.Length = 0;
      MaximumLength = Value.MaximumLength;
      ProcessHeap = GetProcessHeap();
      Value.Buffer = (PWCH)HeapAlloc(ProcessHeap, 8u, MaximumLength);
      if ( !Value.Buffer )
      {
        v5 = -1073741801;
        goto LABEL_16;
      }
      v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
      if ( v5 >= 0 )
      {
        Length = Value.Length;
        v12 = (unsigned __int64)Value.Length >> 1;
        Buffer = Value.Buffer;
        if ( Value.Buffer[v12 - 1] != 59 )
        {
          Value.Buffer[v12] = 59;
          Length = Value.Length + 2;
          Value.Length += 2;
          Buffer = Value.Buffer;
        }
        memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v8);
        Value.Length = v8 + Value.Length - 2;
        goto LABEL_12;
      }
    }
  }
LABEL_16:
  if ( Value.Buffer && a3 != Value.Buffer )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, Value.Buffer);
  }
  LOBYTE(v6) = v5 >= 0;
  return v6;
}

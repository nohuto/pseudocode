/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140026CB0
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140016AF0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const WCHAR *a3)
{
  NTSTATUS v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // esi
  unsigned int MaximumLength; // ebx
  HANDLE ProcessHeap; // rax
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v12; // r9
  HANDLE v13; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v5 = -1073741811;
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
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
    RtlInitUnicodeString(&DestinationString, a2);
    if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != -1073741789 )
    {
      RtlInitUnicodeString(&Value, a3);
LABEL_12:
      v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
      goto LABEL_16;
    }
    if ( (unsigned __int64)(v7 + Value.Length) + 4 <= 0xFFFE )
    {
      Value.MaximumLength = v7 + Value.Length + 4;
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
        Buffer = Value.Buffer;
        v12 = &Value.Buffer[(unsigned __int64)Value.Length >> 1];
        if ( *(v12 - 1) != 59 )
        {
          *v12 = 59;
          Length = Value.Length + 2;
          Value.Length += 2;
          Buffer = Value.Buffer;
        }
        memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v7);
        Value.Length = v7 + Value.Length - 2;
        goto LABEL_12;
      }
    }
  }
LABEL_16:
  if ( Value.Buffer && a3 != Value.Buffer )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, Value.Buffer);
  }
  return v5 >= 0;
}

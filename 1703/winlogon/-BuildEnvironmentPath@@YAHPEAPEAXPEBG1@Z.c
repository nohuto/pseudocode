/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140022F10
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001F620 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, WCHAR *a3)
{
  NTSTATUS v5; // ebx
  WCHAR *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // esi
  unsigned int MaximumLength; // ebx
  HANDLE ProcessHeap; // rax
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v13; // r8
  HANDLE v14; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v5 = -1073741811;
  v6 = 0LL;
  *(_QWORD *)&Value.Length = 0LL;
  Value.Buffer = 0LL;
  if ( *Environment )
  {
    if ( !a3 )
    {
      v5 = 0;
      goto LABEL_17;
    }
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
    RtlInitUnicodeString(&DestinationString, a2);
    if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) == -1073741789 )
    {
      if ( (unsigned __int64)(v8 + Value.Length) + 4 > 0xFFFE )
        goto LABEL_13;
      Value.MaximumLength = Value.Length + v8 + 4;
      Value.Length = 0;
      MaximumLength = Value.MaximumLength;
      ProcessHeap = GetProcessHeap();
      v6 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, MaximumLength);
      Value.Buffer = v6;
      if ( !v6 )
      {
        v5 = -1073741801;
        goto LABEL_17;
      }
      v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
      if ( v5 < 0 )
        goto LABEL_13;
      Length = Value.Length;
      Buffer = Value.Buffer;
      v13 = &Value.Buffer[(unsigned __int64)Value.Length >> 1];
      if ( *(v13 - 1) != 59 )
      {
        *v13 = 59;
        Length = Value.Length + 2;
        Value.Length += 2;
        Buffer = Value.Buffer;
      }
      memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v8);
      Value.Length += v8 - 2;
    }
    else
    {
      RtlInitUnicodeString(&Value, a3);
    }
    v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
LABEL_13:
    v6 = Value.Buffer;
  }
LABEL_17:
  if ( v6 && a3 != v6 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, Value.Buffer);
  }
  return v5 >= 0;
}

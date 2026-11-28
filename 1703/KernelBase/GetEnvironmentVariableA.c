/*
 * XREFs of GetEnvironmentVariableA @ 0x180060B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
{
  ULONG v5; // edi
  int inited; // ebx
  DWORD v7; // eax
  unsigned int v8; // ecx
  NTSTATUS v9; // eax
  DWORD v11; // esi
  USHORT Length; // ax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Name; // [rsp+30h] [rbp-30h] BYREF
  _STRING v15; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_DWORD *)&Name.Length = 0;
  Name.Buffer = 0LL;
  *(_DWORD *)&Value.Length = 0;
  v5 = 0;
  Value.Buffer = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpName);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Name, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      v7 = nSize;
      if ( nSize > 0x7FFD )
        v7 = 32765;
      v8 = 2 * v7;
      while ( 1 )
      {
        Value.MaximumLength = v8;
        if ( (unsigned __int16)v8 < v8 )
        {
          inited = -1073741789;
          goto LABEL_10;
        }
        Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)v8);
        if ( !Value.Buffer )
        {
          inited = -1073741801;
          goto LABEL_10;
        }
        v9 = RtlQueryEnvironmentVariable_U(0LL, &Name, &Value);
        inited = v9;
        if ( v9 >= 0 )
          break;
        if ( v9 != -1073741789 )
          goto LABEL_10;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
        v8 = Value.Length + 2;
        Value.Buffer = 0LL;
      }
      v11 = nSize;
      if ( nSize > 0xFFFD )
        v11 = 65533;
      if ( NlsMbCodePageTag )
        v5 = RtlxUnicodeStringToAnsiSize(&Value);
      else
        v5 = ((unsigned int)Value.Length + 2) >> 1;
      if ( v5 <= v11 )
      {
        v15.Buffer = lpBuffer;
        v15.MaximumLength = v11;
        inited = RtlUnicodeStringToAnsiString(&v15, &Value, 0);
        if ( inited >= 0 )
        {
          Length = v15.Length;
          if ( v15.Length <= v11 && v15.Length < nSize )
          {
            lpBuffer[v15.Length] = 0;
            Length = v15.Length;
          }
          v5 = Length;
        }
      }
    }
  }
LABEL_10:
  RtlFreeUnicodeString(&Name);
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v5;
}

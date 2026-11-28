/*
 * XREFs of GetTempPath2W @ 0x1800C9480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x1800615D0 (GetTempPathW.c)
 *     RtlStringCchCopyNW @ 0x1800B828C (RtlStringCchCopyNW.c)
 *     RtlStringCchCatNW @ 0x1800C9AF8 (RtlStringCchCatNW.c)
 *     RunningInSystem @ 0x1800C9BB8 (RunningInSystem.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  __int64 v2; // r14
  int v3; // ebx
  int v4; // r12d
  int v5; // r15d
  unsigned __int64 v6; // rdi
  ULONG v8; // eax
  SIZE_T MaximumLength; // r8
  NTSTATUS v11; // eax
  NTSTATUS v12; // ecx
  _UNICODE_STRING *p_Value; // r8
  unsigned int v14; // ebx
  __int64 v15; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+40h] BYREF

  v2 = BufferLength;
  v17 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  LODWORD(v6) = 0;
  v8 = RunningInSystem(&v17);
  if ( v8 )
  {
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( !v17 )
    return GetTempPathW(v2, Buffer);
  *(_DWORD *)&Value.Length = 34209792;
  MaximumLength = 522LL;
  Value.Buffer = 0LL;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, MaximumLength);
    if ( !Value.Buffer )
    {
      v12 = -1073741801;
      goto LABEL_10;
    }
    v11 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
    if ( v11 != -1073741789 )
      break;
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    MaximumLength = Value.MaximumLength;
  }
  if ( v11 != -1073741568 )
  {
    if ( v11 >= 0 )
    {
      if ( Value.Buffer[(Value.Length >> 1) - 1] != 92 )
      {
        v3 = 2;
        v5 = 1;
      }
      p_Value = &Value;
      goto LABEL_20;
    }
    v12 = v11;
LABEL_10:
    BaseSetLastNTError(v12);
    goto LABEL_11;
  }
  p_Value = (_UNICODE_STRING *)&xmmword_1801F1E68;
  v3 = 24;
  v4 = 1;
LABEL_20:
  v14 = p_Value->Length + v3;
  v6 = ((unsigned __int64)v14 + 2) >> 1;
  if ( (unsigned int)v2 >= (unsigned int)v6 )
  {
    RtlStringCchCopyNW(Buffer, v2, (__int64)p_Value->Buffer, (unsigned __int64)p_Value->Length >> 1);
    if ( v4 )
      RtlStringCchCatNW(Buffer, v2);
    if ( v5 )
    {
      v15 = v14 >> 1;
      Buffer[v15] = 0;
      Buffer[(unsigned int)(v15 - 1)] = 92;
    }
    LODWORD(v6) = v14 >> 1;
  }
LABEL_11:
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v6;
}

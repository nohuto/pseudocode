/*
 * XREFs of GetTempPathW @ 0x180063CC0
 * Callers:
 *     GetTempPathA @ 0x180082AF0 (GetTempPathA.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180035778 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  ULONG v3; // r14d
  NTSTATUS v4; // ebx
  const WCHAR *Buffer; // r10
  ULONG FullPathName_U; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  BOOLEAN v9; // di
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  unsigned __int64 v12; // rax
  bool v14; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING Value; // [rsp+30h] [rbp-28h] BYREF
  DWORD v16; // [rsp+60h] [rbp+8h]

  v3 = 2 * nBufferLength;
  *(_DWORD *)&Value.Length = 34209792;
  Value.Buffer = 0LL;
  v16 = 0;
  v14 = 0;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Value.MaximumLength);
    if ( !Value.Buffer )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_29;
    }
    v4 = RtlQueryEnvironmentVariable_U(0LL, &BaseTmpVariableName, &Value);
    if ( v4 >= 0 )
      break;
    v9 = RtlAreLongPathsEnabled();
    if ( !v9 || v4 != -1073741789 )
    {
      v10 = RtlQueryEnvironmentVariable_U(0LL, &BaseTempVariableName, &Value);
      v4 = v10;
      if ( v10 >= 0 )
        break;
      if ( !v9 || v10 != -1073741789 )
      {
        v11 = RtlQueryEnvironmentVariable_U(0LL, &BaseUserProfileVariableName, &Value);
        v4 = v11;
        if ( !v9 || v11 != -1073741789 )
          break;
      }
    }
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  }
  if ( v4 < 0 )
  {
    Buffer = (const WCHAR *)*((_QWORD *)&xmmword_180218EA8 + 1);
    v14 = *(_WORD *)(*((_QWORD *)&xmmword_180218EA8 + 1) + 2LL * (((unsigned __int16)xmmword_180218EA8 >> 1) - 1)) != 92;
  }
  else
  {
    Buffer = Value.Buffer;
    if ( Value.Buffer[(Value.Length >> 1) - 1] != 92 )
      v14 = 1;
  }
  FullPathName_U = RtlGetFullPathName_U(Buffer, v3, lpBuffer, 0LL);
  v7 = FullPathName_U >> 1;
  if ( !FullPathName_U || FullPathName_U >= v3 )
  {
    if ( v14 )
      FullPathName_U += 2;
    LODWORD(v12) = FullPathName_U >> 1;
LABEL_28:
    v16 = v12;
    goto LABEL_29;
  }
  if ( lpBuffer[(unsigned int)(v7 - 1)] != 92 )
  {
    v8 = FullPathName_U + 2LL;
    if ( v8 < v3 )
    {
      lpBuffer[v7] = 92;
      lpBuffer[(unsigned int)(v7 + 1)] = 0;
      v16 = v8 >> 1;
      goto LABEL_29;
    }
    v12 = ((unsigned __int64)FullPathName_U + 4) >> 1;
    goto LABEL_28;
  }
  v16 = FullPathName_U >> 1;
LABEL_29:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v16;
}

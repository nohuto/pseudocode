/*
 * XREFs of GetTempPathW @ 0x1800615D0
 * Callers:
 *     GetTempPath2W @ 0x1800C9480 (GetTempPath2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     QuirkIsEnabled @ 0x18005CD60 (QuirkIsEnabled.c)
 */

DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  ULONG v3; // r14d
  NTSTATUS v4; // ebx
  const WCHAR *Buffer; // rcx
  ULONG FullPathName_U; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  BOOLEAN v9; // di
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  unsigned __int64 v12; // rax
  char IsLongPathAwareProcessByManifest; // [rsp+20h] [rbp-48h]
  bool v15; // [rsp+21h] [rbp-47h]
  int IsEnabled; // [rsp+24h] [rbp-44h]
  _UNICODE_STRING Value; // [rsp+38h] [rbp-30h] BYREF
  DWORD v18; // [rsp+70h] [rbp+8h]

  IsLongPathAwareProcessByManifest = 0;
  IsEnabled = 0;
  v3 = 2 * nBufferLength;
  *(_DWORD *)&Value.Length = 34209792;
  Value.Buffer = 0LL;
  v18 = 0;
  v15 = 0;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Value.MaximumLength);
    if ( !Value.Buffer )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_35;
    }
    v4 = RtlQueryEnvironmentVariable_U(0LL, &BaseTmpVariableName, &Value);
    if ( v4 >= 0 )
      break;
    if ( (v9 = RtlAreLongPathsEnabled()) == 0
      || (IsLongPathAwareProcessByManifest = RtlIsLongPathAwareProcessByManifest(),
          IsEnabled = QuirkIsEnabled(0x130001u),
          !IsLongPathAwareProcessByManifest)
      && IsEnabled == 1
      || v4 != -1073741789 )
    {
      v10 = RtlQueryEnvironmentVariable_U(0LL, &BaseTempVariableName, &Value);
      v4 = v10;
      if ( v10 >= 0 )
        break;
      if ( !v9 || !IsLongPathAwareProcessByManifest && IsEnabled == 1 || v10 != -1073741789 )
      {
        v11 = RtlQueryEnvironmentVariable_U(0LL, &BaseUserProfileVariableName, &Value);
        v4 = v11;
        if ( !v9 || !IsLongPathAwareProcessByManifest && IsEnabled == 1 )
          break;
        if ( v11 != -1073741789 )
          break;
      }
    }
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  }
  if ( v4 < 0 )
  {
    Buffer = (const WCHAR *)*((_QWORD *)&xmmword_1801F1E68 + 1);
    v15 = *(_WORD *)(*((_QWORD *)&xmmword_1801F1E68 + 1) + 2LL * (((unsigned __int16)xmmword_1801F1E68 >> 1) - 1)) != 92;
  }
  else
  {
    Buffer = Value.Buffer;
    if ( Value.Buffer[(Value.Length >> 1) - 1] != 92 )
      v15 = 1;
  }
  FullPathName_U = RtlGetFullPathName_U(Buffer, v3, lpBuffer, 0LL);
  v7 = FullPathName_U >> 1;
  if ( !FullPathName_U || FullPathName_U >= v3 )
  {
    if ( v15 )
      FullPathName_U += 2;
    LODWORD(v12) = FullPathName_U >> 1;
LABEL_34:
    v18 = v12;
    goto LABEL_35;
  }
  if ( lpBuffer[(unsigned int)(v7 - 1)] != 92 )
  {
    v8 = FullPathName_U + 2LL;
    if ( v8 < v3 )
    {
      lpBuffer[v7] = 92;
      lpBuffer[(unsigned int)(v7 + 1)] = 0;
      v18 = v8 >> 1;
      goto LABEL_35;
    }
    v12 = ((unsigned __int64)FullPathName_U + 4) >> 1;
    goto LABEL_34;
  }
  v18 = FullPathName_U >> 1;
LABEL_35:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v18;
}

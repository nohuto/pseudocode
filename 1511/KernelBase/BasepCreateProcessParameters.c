/*
 * XREFs of BasepCreateProcessParameters @ 0x18003FD18
 * Callers:
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

PRTL_USER_PROCESS_PARAMETERS __fastcall BasepCreateProcessParameters(
        PCWSTR SourceString,
        _UNICODE_STRING *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        PCWSTR SourceStringa,
        char a6,
        PVOID Environment,
        __int64 a8,
        int a9,
        int a10,
        char a11,
        HANDLE *a12)
{
  _UNICODE_STRING *v12; // r15
  struct _PEB *v14; // rsi
  char v17; // r13
  _UNICODE_STRING *p_DestinationString; // r14
  int inited; // ebx
  const WCHAR *v20; // rdx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rdx
  PRTL_USER_PROCESS_PARAMETERS v24; // rcx
  PRTL_USER_PROCESS_PARAMETERS v25; // rcx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+68h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-71h] BYREF
  _UNICODE_STRING RuntimeData; // [rsp+80h] [rbp-61h] BYREF
  _UNICODE_STRING ShellInfo; // [rsp+90h] [rbp-51h] BYREF
  _UNICODE_STRING DesktopInfo; // [rsp+A0h] [rbp-41h] BYREF
  _UNICODE_STRING WindowTitle; // [rsp+B0h] [rbp-31h] BYREF
  _UNICODE_STRING v32; // [rsp+C0h] [rbp-21h] BYREF
  _UNICODE_STRING CommandLine; // [rsp+D0h] [rbp-11h] BYREF

  v12 = 0LL;
  ProcessParameters = 0LL;
  v14 = NtCurrentPeb();
  v17 = 0;
  p_DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  inited = RtlInitUnicodeStringEx(&CommandLine, a4);
  if ( inited < 0 )
    goto LABEL_18;
  if ( a3 )
  {
    inited = RtlInitUnicodeStringEx(&v32, a3);
    if ( inited < 0 )
      goto LABEL_18;
    v12 = &v32;
  }
  if ( SourceStringa )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceStringa);
    if ( inited >= 0 )
    {
LABEL_7:
      p_DestinationString = &DestinationString;
      goto LABEL_16;
    }
LABEL_18:
    if ( ProcessParameters )
      RtlDestroyProcessParameters(ProcessParameters);
    BaseSetLastNTError(inited);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a6 )
  {
    if ( LdrGetDllDirectory(&DestinationString) == -1073741789 && DestinationString.Length > 2u )
    {
      DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Length);
      if ( DestinationString.Buffer )
      {
        DestinationString.MaximumLength = DestinationString.Length;
        if ( LdrGetDllDirectory(&DestinationString) >= 0 )
        {
          v17 = 1;
          goto LABEL_7;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      }
    }
    else
    {
      DestinationString.Length = 0;
    }
  }
LABEL_16:
  v20 = *(const WCHAR **)(a8 + 16);
  if ( v20 )
  {
    inited = RtlInitUnicodeStringEx(&DesktopInfo, v20);
    if ( inited < 0 )
      goto LABEL_18;
  }
  else
  {
    RtlInitUnicodeStringEx(&DesktopInfo, &Class);
  }
  v22 = *(const WCHAR **)(a8 + 8);
  if ( v22 )
  {
    inited = RtlInitUnicodeStringEx(&ShellInfo, v22);
    if ( inited < 0 )
      goto LABEL_18;
  }
  else
  {
    RtlInitUnicodeStringEx(&ShellInfo, &Class);
  }
  v23 = *(const WCHAR **)(a8 + 24);
  RuntimeData.Buffer = *(PWCH *)(a8 + 72);
  RuntimeData.Length = *(_WORD *)(a8 + 66);
  RuntimeData.MaximumLength = RuntimeData.Length;
  if ( !v23 )
    v23 = SourceString;
  inited = RtlInitUnicodeStringEx(&WindowTitle, v23);
  if ( inited < 0 )
    goto LABEL_18;
  inited = RtlCreateProcessParametersEx(
             &ProcessParameters,
             a2,
             p_DestinationString,
             v12,
             &CommandLine,
             Environment,
             &WindowTitle,
             &DesktopInfo,
             &ShellInfo,
             &RuntimeData,
             1u);
  if ( inited < 0 )
    goto LABEL_18;
  ProcessParameters->StartingX = *(_DWORD *)(a8 + 32);
  ProcessParameters->StartingY = *(_DWORD *)(a8 + 36);
  ProcessParameters->CountX = *(_DWORD *)(a8 + 40);
  ProcessParameters->CountY = *(_DWORD *)(a8 + 44);
  ProcessParameters->CountCharsX = *(_DWORD *)(a8 + 48);
  ProcessParameters->CountCharsY = *(_DWORD *)(a8 + 52);
  ProcessParameters->FillAttribute = *(_DWORD *)(a8 + 56);
  ProcessParameters->WindowFlags = *(_DWORD *)(a8 + 60);
  ProcessParameters->ShowWindowFlags = *(unsigned __int16 *)(a8 + 64);
  if ( (a9 & 0x200) != 0 )
    ProcessParameters->ProcessGroupId = 0;
  else
    ProcessParameters->ProcessGroupId = v14->ProcessParameters->ProcessGroupId;
  if ( (*(_DWORD *)(a8 + 60) & 0x700) != 0 )
  {
    if ( (*(_DWORD *)(a8 + 60) & 0x100) != 0 && (a11 & 4) == 0 )
    {
      ProcessParameters->StandardInput = 0LL;
      ProcessParameters->StandardOutput = 0LL;
      ProcessParameters->StandardError = 0LL;
    }
    else
    {
      ProcessParameters->StandardInput = *(HANDLE *)(a8 + 80);
      ProcessParameters->StandardOutput = *(HANDLE *)(a8 + 88);
      ProcessParameters->StandardError = *(HANDLE *)(a8 + 96);
    }
  }
  if ( (a9 & 8) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-1LL;
  }
  else if ( (a9 & 0x10) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-2LL;
  }
  else if ( (a9 & 0x8000000) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-3LL;
  }
  else
  {
    if ( a12 )
    {
      ProcessParameters->ConsoleHandle = *a12;
    }
    else
    {
      ProcessParameters->ConsoleHandle = (HANDLE)xmmword_1801C11F0;
      if ( !ProcessParameters->ConsoleHandle )
        ProcessParameters->ConsoleHandle = v14->ProcessParameters->ConsoleHandle;
    }
    if ( (*(_DWORD *)(a8 + 60) & 0x700) == 0 && a10 )
    {
      v24 = v14->ProcessParameters;
      if ( (v24->WindowFlags & 0x200) == 0 )
        ProcessParameters->StandardInput = v24->StandardInput;
      v25 = v14->ProcessParameters;
      if ( (v25->WindowFlags & 0x400) == 0 )
        ProcessParameters->StandardOutput = v25->StandardOutput;
      ProcessParameters->StandardError = v14->ProcessParameters->StandardError;
    }
  }
  if ( (a9 & 0x210) == 0x200 )
    ProcessParameters->ConsoleFlags |= 1u;
  ProcessParameters->Flags |= v14->ProcessParameters->Flags & 0x100;
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return ProcessParameters;
}

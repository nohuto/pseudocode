/*
 * XREFs of BasepCreateProcessParameters @ 0x180026134
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
  NTSTATUS inited; // ebx
  NTSTATUS DllDirectory; // eax
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  PRTL_USER_PROCESS_PARAMETERS v26; // rcx
  PRTL_USER_PROCESS_PARAMETERS pProcessParameters; // [rsp+68h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-71h] BYREF
  _UNICODE_STRING RuntimeData; // [rsp+80h] [rbp-61h] BYREF
  _UNICODE_STRING ShellInfo; // [rsp+90h] [rbp-51h] BYREF
  _UNICODE_STRING DesktopInfo; // [rsp+A0h] [rbp-41h] BYREF
  _UNICODE_STRING WindowTitle; // [rsp+B0h] [rbp-31h] BYREF
  _UNICODE_STRING v33; // [rsp+C0h] [rbp-21h] BYREF
  _UNICODE_STRING CommandLine; // [rsp+D0h] [rbp-11h] BYREF

  v12 = 0LL;
  pProcessParameters = 0LL;
  v14 = NtCurrentPeb();
  v17 = 0;
  p_DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  inited = RtlInitUnicodeStringEx(&CommandLine, a4);
  if ( inited < 0 )
    goto LABEL_56;
  if ( a3 )
  {
    inited = RtlInitUnicodeStringEx(&v33, a3);
    if ( inited < 0 )
      goto LABEL_56;
    v12 = &v33;
  }
  if ( SourceStringa )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceStringa);
    if ( inited < 0 )
      goto LABEL_56;
LABEL_45:
    p_DestinationString = &DestinationString;
    goto LABEL_9;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a6 )
  {
    DllDirectory = LdrGetDllDirectory(&DestinationString);
    if ( DestinationString.Length > 2u && DllDirectory == -1073741789 )
    {
      DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Length);
      if ( !DestinationString.Buffer )
        goto LABEL_9;
      DestinationString.MaximumLength = DestinationString.Length;
      if ( LdrGetDllDirectory(&DestinationString) < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
        goto LABEL_9;
      }
      v17 = 1;
      goto LABEL_45;
    }
    DestinationString.Length = 0;
  }
LABEL_9:
  v21 = *(const WCHAR **)(a8 + 16);
  if ( v21 )
  {
    inited = RtlInitUnicodeStringEx(&DesktopInfo, v21);
    if ( inited < 0 )
      goto LABEL_56;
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
      goto LABEL_56;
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
  if ( inited >= 0 )
  {
    inited = RtlCreateProcessParametersEx(
               &pProcessParameters,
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
    if ( inited >= 0 )
    {
      pProcessParameters->StartingX = *(_DWORD *)(a8 + 32);
      pProcessParameters->StartingY = *(_DWORD *)(a8 + 36);
      pProcessParameters->CountX = *(_DWORD *)(a8 + 40);
      pProcessParameters->CountY = *(_DWORD *)(a8 + 44);
      pProcessParameters->CountCharsX = *(_DWORD *)(a8 + 48);
      pProcessParameters->CountCharsY = *(_DWORD *)(a8 + 52);
      pProcessParameters->FillAttribute = *(_DWORD *)(a8 + 56);
      pProcessParameters->WindowFlags = *(_DWORD *)(a8 + 60);
      pProcessParameters->ShowWindowFlags = *(unsigned __int16 *)(a8 + 64);
      if ( (a9 & 0x200) != 0 )
        pProcessParameters->ProcessGroupId = 0;
      else
        pProcessParameters->ProcessGroupId = v14->ProcessParameters->ProcessGroupId;
      if ( (*(_DWORD *)(a8 + 60) & 0x700) != 0 )
      {
        if ( (*(_DWORD *)(a8 + 60) & 0x100) != 0 && (a11 & 4) == 0 )
        {
          pProcessParameters->StandardInput = 0LL;
          pProcessParameters->StandardOutput = 0LL;
          pProcessParameters->StandardError = 0LL;
        }
        else
        {
          pProcessParameters->StandardInput = *(HANDLE *)(a8 + 80);
          pProcessParameters->StandardOutput = *(HANDLE *)(a8 + 88);
          pProcessParameters->StandardError = *(HANDLE *)(a8 + 96);
        }
      }
      if ( (a9 & 8) != 0 )
      {
        pProcessParameters->ConsoleHandle = (HANDLE)-1LL;
      }
      else if ( (a9 & 0x10) != 0 )
      {
        pProcessParameters->ConsoleHandle = (HANDLE)-2LL;
      }
      else if ( (a9 & 0x8000000) != 0 )
      {
        pProcessParameters->ConsoleHandle = (HANDLE)-3LL;
      }
      else
      {
        if ( a12 )
        {
          pProcessParameters->ConsoleHandle = *a12;
        }
        else
        {
          pProcessParameters->ConsoleHandle = (HANDLE)xmmword_1801F2210;
          if ( !pProcessParameters->ConsoleHandle )
            pProcessParameters->ConsoleHandle = v14->ProcessParameters->ConsoleHandle;
        }
        if ( (*(_DWORD *)(a8 + 60) & 0x700) == 0 && a10 )
        {
          ProcessParameters = v14->ProcessParameters;
          if ( (ProcessParameters->WindowFlags & 0x200) == 0 )
            pProcessParameters->StandardInput = ProcessParameters->StandardInput;
          v26 = v14->ProcessParameters;
          if ( (v26->WindowFlags & 0x400) == 0 )
            pProcessParameters->StandardOutput = v26->StandardOutput;
          pProcessParameters->StandardError = v14->ProcessParameters->StandardError;
        }
      }
      if ( (a9 & 0x210) == 0x200 )
        pProcessParameters->ConsoleFlags |= 1u;
      pProcessParameters->Flags |= v14->ProcessParameters->Flags & 0x100;
      if ( v17 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      return pProcessParameters;
    }
  }
LABEL_56:
  if ( pProcessParameters )
    RtlDestroyProcessParameters(pProcessParameters);
  BaseSetLastNTError((unsigned int)inited);
  return 0LL;
}

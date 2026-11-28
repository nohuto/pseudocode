/*
 * XREFs of BasepCreateProcessParameters @ 0x18000E668
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
        int a11,
        HANDLE *a12,
        __int64 a13)
{
  _UNICODE_STRING *v13; // r15
  struct _PEB *v15; // rsi
  char v18; // r13
  _UNICODE_STRING *p_DestinationString; // r14
  NTSTATUS inited; // ebx
  NTSTATUS DllDirectory; // eax
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rdx
  const WCHAR *v24; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  PRTL_USER_PROCESS_PARAMETERS v27; // rcx
  PRTL_USER_PROCESS_PARAMETERS pProcessParameters; // [rsp+68h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-71h] BYREF
  _UNICODE_STRING RuntimeData; // [rsp+80h] [rbp-61h] BYREF
  _UNICODE_STRING ShellInfo; // [rsp+90h] [rbp-51h] BYREF
  _UNICODE_STRING DesktopInfo; // [rsp+A0h] [rbp-41h] BYREF
  _UNICODE_STRING WindowTitle; // [rsp+B0h] [rbp-31h] BYREF
  _UNICODE_STRING v34; // [rsp+C0h] [rbp-21h] BYREF
  _UNICODE_STRING CommandLine; // [rsp+D0h] [rbp-11h] BYREF

  v13 = 0LL;
  pProcessParameters = 0LL;
  v15 = NtCurrentPeb();
  v18 = 0;
  p_DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  inited = RtlInitUnicodeStringEx(&CommandLine, a4);
  if ( inited < 0 )
    goto LABEL_58;
  if ( a3 )
  {
    inited = RtlInitUnicodeStringEx(&v34, a3);
    if ( inited < 0 )
      goto LABEL_58;
    v13 = &v34;
  }
  if ( SourceStringa )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceStringa);
    if ( inited < 0 )
      goto LABEL_58;
LABEL_47:
    p_DestinationString = &DestinationString;
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( a6 || (a11 & 0x10000) != 0 )
    goto LABEL_10;
  DllDirectory = LdrGetDllDirectory(&DestinationString);
  if ( DestinationString.Length > 2u && DllDirectory == -1073741789 )
  {
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Length);
    if ( !DestinationString.Buffer )
      goto LABEL_10;
    DestinationString.MaximumLength = DestinationString.Length;
    if ( LdrGetDllDirectory(&DestinationString) < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      goto LABEL_10;
    }
    v18 = 1;
    goto LABEL_47;
  }
  DestinationString.Length = 0;
LABEL_10:
  v22 = *(const WCHAR **)(a8 + 16);
  if ( v22 )
  {
    inited = RtlInitUnicodeStringEx(&DesktopInfo, v22);
    if ( inited < 0 )
      goto LABEL_58;
  }
  else
  {
    RtlInitUnicodeStringEx(&DesktopInfo, &word_18017DD84);
  }
  v23 = *(const WCHAR **)(a8 + 8);
  if ( v23 )
  {
    inited = RtlInitUnicodeStringEx(&ShellInfo, v23);
    if ( inited < 0 )
      goto LABEL_58;
  }
  else
  {
    RtlInitUnicodeStringEx(&ShellInfo, &word_18017DD84);
  }
  v24 = *(const WCHAR **)(a8 + 24);
  RuntimeData.Buffer = *(PWCH *)(a8 + 72);
  RuntimeData.Length = *(_WORD *)(a8 + 66);
  RuntimeData.MaximumLength = RuntimeData.Length;
  if ( !v24 )
    v24 = SourceString;
  inited = RtlInitUnicodeStringEx(&WindowTitle, v24);
  if ( inited >= 0 )
  {
    inited = RtlCreateProcessParametersEx(
               &pProcessParameters,
               a2,
               p_DestinationString,
               v13,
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
        pProcessParameters->ProcessGroupId = v15->ProcessParameters->ProcessGroupId;
      if ( (*(_DWORD *)(a8 + 60) & 0x700) != 0 )
      {
        if ( !a13 && (*(_DWORD *)(a8 + 60) & 0x100) != 0 && (a11 & 4) == 0 )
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
          pProcessParameters->ConsoleHandle = (HANDLE)xmmword_1802325F0;
          if ( !pProcessParameters->ConsoleHandle )
            pProcessParameters->ConsoleHandle = v15->ProcessParameters->ConsoleHandle;
        }
        if ( (*(_DWORD *)(a8 + 60) & 0x700) == 0 && a10 )
        {
          ProcessParameters = v15->ProcessParameters;
          if ( (ProcessParameters->WindowFlags & 0x200) == 0 )
            pProcessParameters->StandardInput = ProcessParameters->StandardInput;
          v27 = v15->ProcessParameters;
          if ( (v27->WindowFlags & 0x400) == 0 )
            pProcessParameters->StandardOutput = v27->StandardOutput;
          pProcessParameters->StandardError = v15->ProcessParameters->StandardError;
        }
      }
      if ( (a9 & 0x210) == 0x200 )
        pProcessParameters->ConsoleFlags |= 1u;
      pProcessParameters->Flags |= v15->ProcessParameters->Flags & 0x100;
      if ( v18 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      return pProcessParameters;
    }
  }
LABEL_58:
  if ( pProcessParameters )
    RtlDestroyProcessParameters(pProcessParameters);
  BaseSetLastNTError((unsigned int)inited);
  return 0LL;
}

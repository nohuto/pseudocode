/*
 * XREFs of ConsoleInitializeServerData @ 0x18002BCA0
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x18002BA8C (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x18002BE1C (ConsoleCopyStringToBuffer.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v1; // rbp
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  ULONG ProcessGroupId; // eax
  const wchar_t *Buffer; // rcx
  wchar_t *v6; // rax
  ULONG v7; // esi
  ULONG v8; // eax
  wchar_t *v9; // rax
  WCHAR *v11; // rax
  WCHAR i; // cx
  WCHAR *v13; // rax
  WCHAR j; // cx
  UNICODE_STRING String; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING v16; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Value; // [rsp+70h] [rbp+8h] BYREF
  ULONG v19; // [rsp+78h] [rbp+10h] BYREF

  v1 = NtCurrentPeb();
  ProcessParameters = v1->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = ProcessParameters->ConsoleHandle != (HANDLE)-3LL;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    v6 = wcsstr(Buffer, L"dde.");
    v7 = 0;
    if ( v6 )
    {
      v11 = v6 + 4;
      String.Buffer = v11;
      for ( i = *v11; i >= 0x30u; ++v11 )
      {
        if ( i > 0x39u )
          break;
        i = v11[1];
      }
      String.Length = (_WORD)v11 - LOWORD(String.Buffer);
      String.MaximumLength = (_WORD)v11 - LOWORD(String.Buffer);
      RtlUnicodeStringToInteger(&String, 0, &Value);
      v8 = Value;
    }
    else
    {
      v8 = 0;
    }
    *(_DWORD *)a1 = v8;
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
    {
      *(_DWORD *)(a1 + 4) = ProcessParameters->StandardInput;
    }
    else
    {
      v9 = wcsstr(ProcessParameters->ShellInfo.Buffer, L"hotkey.");
      if ( v9 )
      {
        v13 = v9 + 7;
        v16.Buffer = v13;
        for ( j = *v13; j >= 0x30u; ++v13 )
        {
          if ( j > 0x39u )
            break;
          j = v13[1];
        }
        v16.Length = (_WORD)v13 - LOWORD(v16.Buffer);
        v16.MaximumLength = (_WORD)v13 - LOWORD(v16.Buffer);
        RtlUnicodeStringToInteger(&v16, 0, &v19);
        v7 = v19;
      }
      *(_DWORD *)(a1 + 4) = v7;
    }
  }
  if ( (ProcessParameters->WindowFlags & 0x10) != 0 )
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
  if ( (ProcessParameters->WindowFlags & 1) != 0 )
    *(_WORD *)(a1 + 14) = ProcessParameters->ShowWindowFlags;
  if ( (ProcessParameters->WindowFlags & 8) != 0 )
  {
    *(_WORD *)(a1 + 16) = ProcessParameters->CountCharsX;
    *(_WORD *)(a1 + 18) = ProcessParameters->CountCharsY;
  }
  if ( (ProcessParameters->WindowFlags & 2) != 0 )
  {
    *(_WORD *)(a1 + 20) = ProcessParameters->CountX;
    *(_WORD *)(a1 + 22) = ProcessParameters->CountY;
  }
  if ( (ProcessParameters->WindowFlags & 4) != 0 )
  {
    *(_WORD *)(a1 + 24) = ProcessParameters->StartingX;
    *(_WORD *)(a1 + 26) = ProcessParameters->StartingY;
  }
  if ( ProcessParameters->WindowTitle.Buffer )
    DestinationString = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString(&DestinationString, L"Command Prompt");
  ConsoleCopyStringToBuffer(a1 + 34, a1 + 36, 522LL, &DestinationString);
  ConsoleCopyStringToBuffer(a1 + 558, a1 + 560, 256LL, &v1->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  return ConsoleCopyStringToBuffer(a1 + 816, a1 + 818, 522LL, &ProcessParameters->CurrentDirectory);
}

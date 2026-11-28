/*
 * XREFs of ConsoleCommitState @ 0x18002CB88
 * Callers:
 *     ConsoleInitialize @ 0x18002C5BC (ConsoleInitialize.c)
 *     AllocConsole @ 0x1800B01E0 (AllocConsole.c)
 *     AttachConsole @ 0x1800B0260 (AttachConsole.c)
 *     FreeConsole @ 0x1800B0690 (FreeConsole.c)
 * Callees:
 *     SetTEBLangID @ 0x18002C2E0 (SetTEBLangID.c)
 */

void __fastcall ConsoleCommitState(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  ULONG WindowFlags; // eax
  ULONG v4; // eax
  void *v5; // rcx
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  __int64 OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp+10h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  WindowFlags = ProcessParameters->WindowFlags;
  if ( (WindowFlags & 0x200) != 0 )
    ProcessParameters->WindowFlags = WindowFlags & 0xFFFFFDFF;
  v4 = ProcessParameters->WindowFlags;
  if ( (v4 & 0x400) != 0 )
    ProcessParameters->WindowFlags = v4 & 0xFFFFFBFF;
  ProcessParameters->ConsoleHandle = *(HANDLE *)(a1 + 8);
  OutputBuffer = 0LL;
  v5 = *(void **)(a1 + 8);
  if ( v5 )
    NtDeviceIoControlFile(v5, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500023u, 0LL, 0, &OutputBuffer, 8u);
  ConsoleConnectionState = *(_OWORD *)a1;
  xmmword_1801C11F0 = *(_OWORD *)(a1 + 16);
  xmmword_1801C1200 = *(_OWORD *)(a1 + 32);
  qword_1801C1210 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)a1 & 7) != 0 )
  {
    v6 = *(void **)(a1 + 24);
    if ( v6 && (*(_BYTE *)a1 & 1) != 0 )
      ProcessParameters->StandardInput = v6;
    v7 = *(void **)(a1 + 32);
    if ( v7 && (*(_BYTE *)a1 & 2) != 0 )
      ProcessParameters->StandardOutput = v7;
    v8 = *(void **)(a1 + 40);
    if ( v8 && (*(_BYTE *)a1 & 4) != 0 )
      ProcessParameters->StandardError = v8;
  }
  ProcessInformation = OutputBuffer | 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u);
  HandlerListLength = 1;
  HandlerList = &SingleHandler;
  AllocatedHandlerListLength = 1;
  SingleHandler = (__int64)RtlEncodePointer(DefaultHandler);
  SetTEBLangID();
}

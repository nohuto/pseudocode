/*
 * XREFs of ConsoleCommitState @ 0x18000BD38
 * Callers:
 *     ConsoleInitialize @ 0x18000CB80 (ConsoleInitialize.c)
 *     AttachConsole @ 0x180081660 (AttachConsole.c)
 *     AllocConsole @ 0x1800C18E0 (AllocConsole.c)
 *     FreeConsole @ 0x1800C1BA0 (FreeConsole.c)
 * Callees:
 *     SetTEBLangID @ 0x18000C7A4 (SetTEBLangID.c)
 */

__int64 __fastcall ConsoleCommitState(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  ULONG WindowFlags; // eax
  ULONG v4; // eax
  void *v5; // rcx
  void *v7; // rax
  void *v8; // rax
  void *v9; // rax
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
  xmmword_1802193B0 = *(_OWORD *)(a1 + 16);
  xmmword_1802193C0 = *(_OWORD *)(a1 + 32);
  qword_1802193D0 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)a1 & 7) != 0 )
  {
    v7 = *(void **)(a1 + 24);
    if ( v7 && (*(_BYTE *)a1 & 1) != 0 )
      ProcessParameters->StandardInput = v7;
    v8 = *(void **)(a1 + 32);
    if ( v8 && (*(_BYTE *)a1 & 2) != 0 )
      ProcessParameters->StandardOutput = v8;
    v9 = *(void **)(a1 + 40);
    if ( v9 && (*(_BYTE *)a1 & 4) != 0 )
      ProcessParameters->StandardError = v9;
  }
  ProcessInformation = OutputBuffer | 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u);
  HandlerListLength = 1;
  HandlerList = &SingleHandler;
  AllocatedHandlerListLength = 1;
  SingleHandler = (__int64)RtlEncodePointer(DefaultHandler);
  return SetTEBLangID();
}

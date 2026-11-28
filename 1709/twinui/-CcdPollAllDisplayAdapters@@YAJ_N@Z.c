/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18048ED4C
 * Callers:
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18048EDDC (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CcdPollAllDisplayAdapters(const bool i_bDisableHpdReactions)
{
  HMODULE LibraryW; // rax
  HMODULE v2; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v5; // ebx
  _D3DKMT_POLLDISPLAYCHILDREN PollDisplayChildrenArg; // [rsp+38h] [rbp+10h] BYREF

  LibraryW = LoadLibraryW(L"gdi32.dll");
  v2 = LibraryW;
  if ( !LibraryW )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryW, "D3DKMTPollDisplayChildren");
  if ( ProcAddress )
  {
    PollDisplayChildrenArg.hAdapter = 0;
    *((_DWORD *)&PollDisplayChildrenArg + 1) = 30;
    v5 = -2147467259;
    if ( ((int (__fastcall *)(_D3DKMT_POLLDISPLAYCHILDREN *))ProcAddress)(&PollDisplayChildrenArg) >= 0 )
      v5 = 0;
  }
  else
  {
    v5 = -2147467259;
  }
  FreeLibrary(v2);
  return v5;
}

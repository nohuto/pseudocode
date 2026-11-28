/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18058FC74
 * Callers:
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18058FD0C (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CcdPollAllDisplayAdapters()
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v4; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]

  LibraryW = LoadLibraryW(L"gdi32.dll");
  v1 = LibraryW;
  if ( !LibraryW )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryW, "D3DKMTPollDisplayChildren");
  if ( ProcAddress )
  {
    v5 = 0;
    v6 = 30;
    v4 = -2147467259;
    if ( ((int (__fastcall *)(int *))ProcAddress)(&v5) >= 0 )
      v4 = 0;
  }
  else
  {
    v4 = -2147467259;
  }
  FreeLibrary(v1);
  return v4;
}

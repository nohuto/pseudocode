/*
 * XREFs of ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800C87EC
 * Callers:
 *     SHCreateLocalServerRunDll @ 0x18001C000 (SHCreateLocalServerRunDll.c)
 *     SHCreateLocalServer @ 0x1800C8780 (SHCreateLocalServer.c)
 * Callees:
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800C8610 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?_LocalServerThread@@YAKPEAX@Z @ 0x1800CF410 (-_LocalServerThread@@YAKPEAX@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _CreateDesktopLocalServer(const struct _GUID *a1, int a2)
{
  GUID **v3; // rdx
  int v4; // edi
  __int64 v5; // rax
  HWND ShellWindow; // rax
  char *v7; // rax
  char *v8; // rbx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_18062D7C0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*v3)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*v3)->Data1 )
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*v3)->Data4;
    if ( !v5 )
      break;
    ++v4;
    v3 += 3;
    if ( (unsigned __int64)v4 >= 0x12 )
      return;
  }
  ShellWindow = GetShellWindow();
  if ( !ShellWindow || !SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, v4, 3u, 0x2710u, &dwResult) )
  {
LABEL_11:
    if ( !a2 )
      return;
    goto LABEL_14;
  }
  if ( !a2 || dwResult )
  {
    a2 = 0;
    goto LABEL_11;
  }
LABEL_14:
  v7 = (char *)LocalAlloc(0x40u, 0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = v4;
    if ( LOBYTE(off_18062D7C0[3 * v4 + 2]) )
      CoInitializeEx(0LL, 4u);
    else
      SHCoInitialize();
    _SetThreadID(v8);
    _LocalServerThread(v8);
    CoUninitialize();
  }
}

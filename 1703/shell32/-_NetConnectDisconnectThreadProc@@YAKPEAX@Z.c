/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18026E5B0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801B9E60 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x180234F80 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *a1, HWND a2)
{
  HWND StubWindow; // rdi
  __int64 v4; // rcx

  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_NetApi_NetConnectThread_Start);
  StubWindow = 0LL;
  if ( a1[532] && !*(_QWORD *)a1 )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(a1 + 536), a2);
    *(_QWORD *)a1 = StubWindow;
  }
  if ( a1[532] )
    SHNetConnectionDialog(
      *(HWND *)a1,
      (unsigned __int64)(a1 + 8) & -(__int64)(*((_WORD *)a1 + 4) != 0),
      *((_DWORD *)a1 + 132));
  else
    WNetDisconnectDialog(*(HWND *)a1, *((_DWORD *)a1 + 132));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_NetApi_NetConnectThread_Stop);
  LocalFree(a1);
  return 0LL;
}

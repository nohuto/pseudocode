/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x180319400
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18027BAD8 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x1802E2940 (SHNetConnectionDialog.c)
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

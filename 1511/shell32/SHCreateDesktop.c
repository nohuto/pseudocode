/*
 * XREFs of SHCreateDesktop @ 0x180061ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180061FFC (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     ?RegisterDesktopClass@@YAXXZ @ 0x180062080 (-RegisterDesktopClass@@YAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180078440 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1, unsigned __int64 a2)
{
  CDesktopBrowser *v3; // rax
  CDesktopBrowser *v4; // r14
  DWORD v5; // ebp
  int SystemMetrics; // esi
  int v7; // edi
  int v8; // ebx
  int v9; // eax
  HWND Window; // rbx

  v3 = (CDesktopBrowser *)DirectUI::HAllocAndZero((DirectUI *)0x400, a2);
  if ( v3 )
    v4 = CDesktopBrowser::CDesktopBrowser(v3, a1);
  else
    v4 = 0LL;
  if ( v4 )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v5 = 128;
    if ( (unsigned int)IsBiDiLocalizedSystemEx() )
      v5 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v7 = GetSystemMetrics(78);
    v8 = GetSystemMetrics(77);
    v9 = GetSystemMetrics(76);
    Window = (HWND)SHFusionCreateWindowEx(
                     v5,
                     L"Progman",
                     L"Program Manager",
                     0x82000000,
                     v9,
                     v8,
                     v7,
                     SystemMetrics,
                     0LL,
                     0LL,
                     g_hinst,
                     v4);
    if ( IsPerMonitorAwareFileExplorerEnabled() )
      EnableChildWindowDpiMessage(Window, 1LL);
    IsWindow(Window);
  }
  return v4;
}

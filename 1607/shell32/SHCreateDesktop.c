/*
 * XREFs of SHCreateDesktop @ 0x180058BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180058D18 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     ?RegisterDesktopClass@@YAXXZ @ 0x180058DA4 (-RegisterDesktopClass@@YAXXZ.c)
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x1800CDD00 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1)
{
  CDesktopBrowser *v2; // rax
  CDesktopBrowser *v3; // r14
  DWORD v4; // ebp
  unsigned __int16 *v5; // rcx
  int SystemMetrics; // esi
  int v7; // edi
  int v8; // ebx
  int v9; // eax
  HWND Window; // rbx

  v2 = (CDesktopBrowser *)DirectUI::HAllocAndZero((DirectUI *)0x400);
  if ( v2 )
    v3 = CDesktopBrowser::CDesktopBrowser(v2, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v4 = 128;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v5) )
      v4 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v7 = GetSystemMetrics(78);
    v8 = GetSystemMetrics(77);
    v9 = GetSystemMetrics(76);
    Window = SHFusionCreateWindowEx(
               v4,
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
               v3);
    if ( IsPerMonitorAwareFileExplorerEnabled() )
      EnableChildWindowDpiMessage(Window, 1LL);
    IsWindow(Window);
  }
  return v3;
}

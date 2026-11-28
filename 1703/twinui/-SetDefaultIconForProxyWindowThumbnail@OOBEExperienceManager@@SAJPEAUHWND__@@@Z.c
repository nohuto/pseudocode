/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z @ 0x18036AD30
 * Callers:
 *     ?s_OobeAltTabProxyWndProc@OOBEExperienceManager@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18036BAB0 (-s_OobeAltTabProxyWndProc@OOBEExperienceManager@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HICONFromBitmap@OOBEExperienceManager@@SAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x18036A950 (-HICONFromBitmap@OOBEExperienceManager@@SAPEAUHICON__@@PEAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::SetDefaultIconForProxyWindowThumbnail(HWND proxyHwnd)
{
  HMONITOR v2; // rax
  unsigned int v3; // ebx
  HRESULT DpiForMonitor; // eax
  HRESULT ImmersiveIcon; // eax
  unsigned int v7; // edi
  HBITMAP__ *m_ptr; // rbx
  HICON v9; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hbmp; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  __int64 dpiX; // [rsp+78h] [rbp+28h] BYREF
  unsigned int dpiY; // [rsp+80h] [rbp+30h] BYREF
  tagSIZE iconSize; // [rsp+88h] [rbp+38h]

  v11 = -2LL;
  dpiX = 0LL;
  v2 = MonitorFromPoint(0LL, 1u);
  if ( !v2 )
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x174u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      -2147418113);
    return v3;
  }
  DpiForMonitor = GetDpiForMonitor(v2, 0LL, &dpiX, &dpiY);
  v3 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x177u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      DpiForMonitor);
    return v3;
  }
  iconSize.cx = GetSystemMetrics(11);
  iconSize.cy = GetSystemMetrics(12);
  hbmp.m_ptr = 0LL;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    iconSize,
                    iconSize,
                    iconSize,
                    dpiX,
                    0,
                    L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                    &hbmp.m_ptr);
  v7 = ImmersiveIcon;
  m_ptr = hbmp.m_ptr;
  if ( ImmersiveIcon >= 0 )
  {
    v9 = OOBEExperienceManager::HICONFromBitmap(hbmp.m_ptr);
    if ( v9 )
      SendMessageW(proxyHwnd, 0x80u, 0LL, (LPARAM)v9);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Bu,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      ImmersiveIcon);
  }
  if ( m_ptr )
    DeleteObject(m_ptr);
  return v7;
}

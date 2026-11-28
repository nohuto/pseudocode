/*
 * XREFs of ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z @ 0x180411D20
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x18040C0FC (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x180410680 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106F0 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

__int64 __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        HWND a3)
{
  signed int Error; // eax
  unsigned int v7; // ebx
  __int64 v9[2]; // [rsp+60h] [rbp-39h] BYREF
  WNDCLASSEXW v10; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *((_DWORD *)this + 22) = RegisterWindowMessageW(L"2cf5cdc7-9171-417e-96e3-3c6d72f2d9fc");
  v10.cbSize = 80;
  *((_DWORD *)this + 23) = RegisterWindowMessageW(L"2f50450c-4fb0-4322-be38-67d8d535b5f4");
  memset_0(&v10.style, 0, 0x4CuLL);
  v10.style = 512;
  v10.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  v10.lpszClassName = (LPCWSTR)L"ProxyModalWindow";
  v10.cbWndExtra = 8;
  RegisterClassExW(&v10);
  Rect = 0LL;
  GetWindowRect(a3, &Rect);
  CreateWindowExW(
    0x200080u,
    v10.lpszClassName,
    0LL,
    0x80000000,
    Rect.left + (Rect.right - Rect.left) / 2,
    Rect.top + (Rect.bottom - Rect.top) / 2,
    0,
    0,
    a3,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  if ( *((_QWORD *)this + 3) )
  {
    *((_QWORD *)this + 9) = a2;
    if ( *((ShellExperienceHelpers::Internal::ProxyModalWindow **)this + 10) != this )
    {
      v9[0] = (__int64)this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(v9);
      v9[0] = *((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v9);
    }
    ShowWindow(*((HWND *)this + 3), 5);
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)Error);
    return v7;
  }
}

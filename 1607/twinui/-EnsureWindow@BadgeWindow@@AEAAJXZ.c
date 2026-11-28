/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x180353720
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180352BD8 (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RegisterWindowClass@BadgeWindow@@AEAAXXZ @ 0x180354448 (-RegisterWindowClass@BadgeWindow@@AEAAXXZ.c)
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  __int64 v2; // rcx
  signed int Error; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+70h] [rbp-28h] BYREF
  int *v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v10; // [rsp+A0h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) )
    return 0LL;
  BadgeWindow::RegisterWindowClass(this);
  CreateWindowInBand(
    134217864LL,
    L"BadgeWindow",
    L"BadgeWindow",
    0x80000000LL,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    &_ImageBase,
    this,
    5);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v10 = 1;
    v7 = &v10;
    v6 = 13;
    v8 = 4;
    SetWindowCompositionAttribute(v2, &v6);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v4 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)Error);
  return v4;
}

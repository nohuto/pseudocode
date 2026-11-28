/*
 * XREFs of ?CurrentVirtualDesktopChanged@CAllUpViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::CurrentVirtualDesktopChanged(
        CAllUpViewHost *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 169) + 88LL))(
         *((_QWORD *)this + 169),
         0LL,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BA,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}

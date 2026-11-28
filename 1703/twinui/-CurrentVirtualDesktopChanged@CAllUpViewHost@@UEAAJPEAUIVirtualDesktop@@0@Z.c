/*
 * XREFs of ?CurrentVirtualDesktopChanged@CAllUpViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180318F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::CurrentVirtualDesktopChanged(
        CAllUpViewHost *this,
        IVirtualDesktop *__formal,
        IVirtualDesktop *pDesktopNew)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IVirtualDesktop *))(**(_QWORD **)&this->_config.desktopMetrics.newButtonMetrics.minTextMargins.cyTopHeight
                                                                    + 88LL))(
         *(_QWORD *)&this->_config.desktopMetrics.newButtonMetrics.minTextMargins.cyTopHeight,
         0LL,
         pDesktopNew);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x2C2u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
  return v4;
}

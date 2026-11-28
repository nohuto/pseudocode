/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1802009E0
 * Callers:
 *     ?ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180200810 (-ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::IsCompactOverlayMode(
        CompactOverlayManager *this,
        IApplicationView *view,
        int *isCompactOverlay)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *isCompactOverlay = 0;
  v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 64));
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *, int *))(*(_QWORD *)this->_rgPublish._celemCapacity
                                                                                + 56LL))(
           this->_rgPublish._celemCapacity,
           view,
           isCompactOverlay);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x157u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x156u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v6);
  }
  return v7;
}

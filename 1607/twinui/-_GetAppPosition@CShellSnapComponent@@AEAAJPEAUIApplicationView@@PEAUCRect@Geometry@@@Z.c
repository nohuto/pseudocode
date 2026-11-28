/*
 * XREFs of ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x18005AD80
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18005AB94 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 * Callees:
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::_GetAppPosition(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rax
  int (*v4)(CWinRTApplicationView *__hidden, struct tagRECT *); // rax
  int ExtendedFramePosition; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CShellSnapComponent *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v3 = *(_QWORD *)a2;
  v10 = 0LL;
  v4 = *(int (**)(CWinRTApplicationView *__hidden, struct tagRECT *))(v3 + 104);
  if ( v4 == CWinRTApplicationView::GetExtendedFramePosition )
    ExtendedFramePosition = CWinRTApplicationView::GetExtendedFramePosition(a2, a3);
  else
    ExtendedFramePosition = ((__int64 (__fastcall *)(struct IApplicationView *, struct tagRECT *))v4)(a2, a3);
  v6 = ExtendedFramePosition;
  if ( ExtendedFramePosition < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)ExtendedFramePosition,
      v8);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v10);
  return v6;
}

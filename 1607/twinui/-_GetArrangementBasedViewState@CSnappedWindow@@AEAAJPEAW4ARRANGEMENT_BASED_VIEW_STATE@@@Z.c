/*
 * XREFs of ?_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x18005D2BC
 * Callers:
 *     ?IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x18005D260 (-IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 *     ?IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x18005D290 (-IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 * Callees:
 *     ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F380 (-GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::_GetArrangementBasedViewState(
        CSnappedWindow *this,
        enum ARRANGEMENT_BASED_VIEW_STATE *a2)
{
  CWinRTApplicationView *v2; // rbx
  __int64 (__fastcall *v4)(CWinRTApplicationView *__hidden, const struct _GUID *, void **); // rax
  int Position; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CWinRTApplicationView *)*((_QWORD *)this + 4);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v13);
  v4 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v2 + 80LL);
  if ( v4 == CWinRTApplicationView::GetPosition )
    Position = CWinRTApplicationView::GetPosition(v2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v13);
  else
    Position = v4(v2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v13);
  v6 = Position;
  if ( Position < 0 )
  {
    v9 = (unsigned int)Position;
    v10 = 166LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)v9,
      v11);
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(void *, enum ARRANGEMENT_BASED_VIEW_STATE *))(*(_QWORD *)v13 + 32LL))(v13, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 167LL;
    goto LABEL_10;
  }
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v13);
  return v6;
}

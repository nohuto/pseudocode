/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA3E4
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003DAF0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v1; // eax
  void (*v3)(void); // rax
  struct IListControlHost *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 212);
  if ( (v1 & 0x4000) != 0 )
  {
    *((_DWORD *)this + 212) = v1 & 0xFFFFBFFF;
    TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 1u);
    v4 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v4) >= 0 )
    {
      v3 = *(void (**)(void))(*(_QWORD *)v4 + 136LL);
      if ( (char *)v3 == (char *)CDefView::OnPaintDone )
        CDefView::OnPaintDone(v4);
      else
        v3();
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  }
}

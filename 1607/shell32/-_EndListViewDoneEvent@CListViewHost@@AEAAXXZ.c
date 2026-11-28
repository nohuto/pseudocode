/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BDA6C
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005A810 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800B8450 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v1; // eax
  void (*v3)(void); // rax
  struct IListControlHost *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 70);
  if ( (v1 & 0x4000) != 0 )
  {
    *((_DWORD *)this + 70) = v1 & 0xFFFFBFFF;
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

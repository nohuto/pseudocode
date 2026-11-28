/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800EC224
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800888C0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v1; // eax
  __int64 (__fastcall *v3)(CDefView *); // rdi
  struct IListControlHost *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 70);
  if ( (v1 & 0x4000) != 0 )
  {
    *((_DWORD *)this + 70) = v1 & 0xFFFFBFFF;
    TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 1u);
    v4 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v4) >= 0 )
    {
      v3 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v4 + 136LL);
      if ( v3 == CDefView::OnPaintDone )
        CDefView::OnPaintDone(v4);
      else
        v3(v4);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
}

/*
 * XREFs of ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x1803B6FD0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnScrollTimerExpired(CListViewHost *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 1u);
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 111);
  *((_DWORD *)this + 210) &= ~0x400u;
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
  if ( v3 )
  {
    v4 = 0LL;
    if ( (**v3)(v3, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 80LL))(v4, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
  if ( (*((_DWORD *)this + 210) & 0x800) != 0 )
    InvalidateRect(*((HWND *)this + 103), 0LL, 0);
}

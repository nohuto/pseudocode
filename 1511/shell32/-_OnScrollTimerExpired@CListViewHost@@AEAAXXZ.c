/*
 * XREFs of ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180445FDC
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_OnScrollTimerExpired(CListViewHost *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 1u);
  *((_DWORD *)this + 70) &= ~0x1000u;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 41);
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 43);
  if ( v3 )
  {
    v4 = 0LL;
    if ( (**v3)(v3, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 80LL))(v4, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  }
  if ( (*((_DWORD *)this + 70) & 0x2000) != 0 )
    InvalidateRect(*((HWND *)this + 33), 0LL, 0);
}

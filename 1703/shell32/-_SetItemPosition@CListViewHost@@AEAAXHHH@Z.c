/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x1800CA2AC
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800C6E80 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413E98 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetItemPosition(CListViewHost *this, __int64 a2, int a3, int a4)
{
  __int64 v5; // rcx
  int v6; // r8d
  IUnknown *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)this + 212) |= 1u;
  v5 = *((_QWORD *)this + 109);
  v9[0] = a3;
  v9[1] = a4;
  (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v5 + 368LL))(v5, a2, v9);
  v6 = *((_DWORD *)this + 212);
  if ( (v6 & 6) == 4 && (*((_BYTE *)this + 992) & 0x20) != 0 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    *((_DWORD *)this + 212) = v6 | 2;
    if ( IUnknown_QueryService(v7, &CLSID_ShellDesktop, &GUID_d4a24472_1202_47ba_8f54_9b1424a1791a, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
}

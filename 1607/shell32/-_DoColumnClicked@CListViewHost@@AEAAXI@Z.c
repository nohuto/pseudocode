/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180446AD8
 * Callers:
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18002239C (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x180022428 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_DoColumnClicked(CListViewHost *this, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  struct IListControlHost *v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = **((_QWORD **)this + 46);
  v4 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(v3 + 208))(*((_QWORD *)this + 46), 1LL, v4, v6) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v5) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v5 + 64LL))(
        v5,
        0LL,
        v6,
        0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
  }
}

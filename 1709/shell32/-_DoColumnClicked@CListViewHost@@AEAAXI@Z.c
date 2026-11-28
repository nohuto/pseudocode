/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x1803B5074
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1803B6DE4 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18019236C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_DoColumnClicked(CListViewHost *this, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  struct IListControlHost *v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = **((_QWORD **)this + 125);
  v4 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(v3 + 208))(*((_QWORD *)this + 125), 1LL, v4, v6) >= 0 )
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

/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180443C20
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180445DC8 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18021CC6C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_DoColumnClicked(CListViewHost *this, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  struct IListControlHost *v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+28h] [rbp-30h] BYREF

  v3 = **((_QWORD **)this + 46);
  v4 = (unsigned int)CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(v3 + 208))(*((_QWORD *)this + 46), 1LL, v4, v6) >= 0 )
  {
    v5 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v5) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v5 + 64LL))(
        v5,
        0LL,
        v6,
        0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
}

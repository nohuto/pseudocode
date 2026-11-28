/*
 * XREFs of ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x180076FD8
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180076DE0 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180077314 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x1800EE020 (-IsUserPositioned@CListViewHost@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CDesktopBrowser::_IsUserPositionedView(CDesktopBrowser *this)
{
  __int64 v1; // rcx
  bool v2; // di
  __int64 (__fastcall *v3)(CListViewHost *__hidden); // rsi
  int IsUserPositioned; // eax
  CListViewHost *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v6 = 0LL;
    if ( (int)IUnknown_QueryObject(v1, &OID_ListControl, &GUID_db84d2e4_0571_4e49_be5b_8937af04f36c) >= 0 )
    {
      v3 = *(__int64 (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v6 + 24LL);
      if ( v3 == CListViewHost::IsUserPositioned )
        IsUserPositioned = CListViewHost::IsUserPositioned(v6);
      else
        IsUserPositioned = v3(v6);
      v2 = IsUserPositioned == 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return v2;
}

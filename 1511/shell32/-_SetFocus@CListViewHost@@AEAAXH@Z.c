/*
 * XREFs of ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x1804462C0
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180444DA8 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_SetFocus(HWND *this)
{
  HWND v2; // rcx
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v3) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v3 + 128LL))(v3);
  v2 = this[33];
  if ( v2 )
    SetFocus(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
}

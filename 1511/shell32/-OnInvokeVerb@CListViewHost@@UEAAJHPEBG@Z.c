/*
 * XREFs of ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x1804422C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1804453F0 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::OnInvokeVerb(CListViewHost *this, int a2, const unsigned __int16 *a3)
{
  CListViewHost *v3; // rbx
  struct IListControlHost *v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]

  v3 = (CListViewHost *)((char *)this - 24);
  if ( (int)CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 24), a2, (struct tagLCITEM *)&v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CListViewHost::_GetHost(v3, &v6) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64 *, const unsigned __int16 *))(*(_QWORD *)v6 + 152LL))(
        v6,
        &v7,
        a3);
    SafeRelease<IShellFolder3>(&v7);
    v8 = -1;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return 0LL;
}

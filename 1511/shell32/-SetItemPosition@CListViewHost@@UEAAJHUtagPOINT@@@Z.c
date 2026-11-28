/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800EA8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  int Item; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  struct tagPOINT v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = a3;
  v7 = 0LL;
  Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 16), a2, &v7);
  if ( Item >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 39);
    v8 = 0LL;
    Item = (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v8);
    if ( Item >= 0 )
      Item = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v8 + 40LL))(v8, v7, &v9);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)Item;
}

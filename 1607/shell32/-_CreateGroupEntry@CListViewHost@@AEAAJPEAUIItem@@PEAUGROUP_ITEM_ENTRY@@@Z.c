/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180446978
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180447E28 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180448B74 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseItem @ 0x18007DFA0 (WrapSinkAndAdviseItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x180443F08 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1804496A0 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_CreateGroupEntry(CListViewHost *this, struct IItem *a2, struct CViewGroup **a3)
{
  char *v6; // rdx
  int Instance; // ebx
  __int64 v8; // rcx
  struct IResultShape *v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = a2;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( this )
    v6 = (char *)this + 96;
  else
    v6 = 0LL;
  Instance = WrapSinkAndAdviseItem((__int64)a3[1], (__int64)v6, *((_QWORD *)this + 32), (_DWORD *)a3 + 4);
  if ( Instance < 0 )
    goto LABEL_8;
  v8 = *((_QWORD *)this + 46);
  v10 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v8 + 264LL))(
               v8,
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v10);
  if ( Instance >= 0 )
    Instance = CViewGroup_CreateInstance(this, a2, v10, *((HWND *)this + 32), a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  if ( Instance < 0 )
LABEL_8:
    CListViewHost::s_ClearGroupItemEntry(a3, 0LL);
  return (unsigned int)Instance;
}

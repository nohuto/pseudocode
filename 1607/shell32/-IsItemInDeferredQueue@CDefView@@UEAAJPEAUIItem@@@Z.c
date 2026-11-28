/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180282A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x180159958 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  _DWORD *v2; // rax
  BOOL v5; // ebx
  struct _DSA *v6; // rcx
  const ITEMIDLIST **ItemPtr; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 66);
  v5 = 1;
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( (int)v2 > 0 )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 66);
    v10 = 0LL;
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(v6, 0);
    if ( (int)CDefView::_GetItemFromPidl((IShellFolder **)this - 41, *ItemPtr, &v10) >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v9) >= 0 )
    {
      v5 = v9 != 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  }
  return v5;
}

/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801C45F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801D098C (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  _DWORD *v2; // rax
  BOOL v5; // ebx
  struct _DSA *v6; // rcx
  const struct _ITEMID_CHILD **ItemPtr; // rax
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
    ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(v6, 0);
    if ( CDefView::_GetItemFromPidl((CDefView *)((char *)this - 328), *ItemPtr, &v10) >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v9) >= 0 )
    {
      v5 = v9 != 0;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  }
  return v5;
}

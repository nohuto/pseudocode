/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802ACDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1802B6E14 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  _DWORD *v2; // rax
  BOOL v5; // esi
  struct _DSA *v6; // rcx
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v10; // [rsp+28h] [rbp-30h] BYREF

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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return v5;
}

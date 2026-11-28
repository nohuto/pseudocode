/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801C2CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800F6160 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801CE698 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall CDefView::HandleRename(CDefView *this, const struct _ITEMID_CHILD *a2)
{
  const struct _ITEMID_CHILD *v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  struct IChildId *v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v2 = a2;
  v4 = -2147024809;
  if ( a2
    || (v5 = *((_QWORD *)this + 152)) != 0
    && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int *))(*(_QWORD *)v5 + 256LL))(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)CDefView::_GetChildId(this, v7, &v8) >= 0
    && (v2 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)ILIsChild(v2) )
    {
      v4 = CDefView::SelectAndPositionItem(this, v2, 0x11u, 0LL);
      if ( v4 >= 0 )
        v4 = CDefView::SelectAndPositionItem(this, v2, 3u, 0LL);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)v4;
}

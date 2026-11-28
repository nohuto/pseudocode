/*
 * XREFs of ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180280860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18028B388 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::GetItem(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Item; // edi
  __int64 v7; // rax
  GUID *v8; // rdx
  struct IItem *v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v10);
  if ( Item >= 0 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IChildId.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IChildId.Data4;
    v8 = (GUID *)&IHID_RealizeAndGetChildID;
    if ( v7 )
      v8 = &GUID_944daf1d_9baa_490a_8b4b_a6695c450716;
    Item = (*(__int64 (__fastcall **)(struct IItem *, GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
             v10,
             v8,
             a3,
             a4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  return (unsigned int)Item;
}

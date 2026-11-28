/*
 * XREFs of ?AddObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x1801BEB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::AddObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = -1;
  v4 = 0LL;
  v11 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 151);
  if ( v7 )
  {
    v8 = (**v7)(*((_QWORD *)this + 151), &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v11);
    v4 = v11;
    v9 = v8;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, __int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(
      v4,
      a2,
      1LL,
      a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v9;
}

/*
 * XREFs of ?GetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEAUCM_COLUMNINFO@@@Z @ 0x1801C1460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetColumnInfo(CDefView *this, const struct _tagpropertykey *a2, struct CM_COLUMNINFO *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 161);
  v8 = 0LL;
  v6 = (**v3)(v3, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct CM_COLUMNINFO *))(*(_QWORD *)v8 + 32LL))(
           v8,
           a2,
           a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v6;
}

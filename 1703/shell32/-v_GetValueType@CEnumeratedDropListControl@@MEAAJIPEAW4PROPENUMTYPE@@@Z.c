/*
 * XREFs of ?v_GetValueType@CEnumeratedDropListControl@@MEAAJIPEAW4PROPENUMTYPE@@@Z @ 0x1802967D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueType(
        CEnumeratedDropListControl *this,
        __int64 a2,
        enum PROPENUMTYPE *a3)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 46);
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         a2,
         &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, enum PROPENUMTYPE *))(*(_QWORD *)v7 + 24LL))(v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}

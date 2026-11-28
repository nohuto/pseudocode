/*
 * XREFs of ?GetSortColumns@CHomeGroupUserGroupedViewCB@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x1803FD020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::GetSortColumns(
        CHomeGroupUserGroupedViewCB *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  v10 = 0LL;
  v8 = (**v5)(v5, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, struct SORTCOLUMN *, _QWORD, unsigned int *))(*(_QWORD *)v10 + 64LL))(
           v10,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}

/*
 * XREFs of ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180455140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802281A0 (SHLoadLibraryFromItem.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1802D7450 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

__int64 __fastcall CLibraryLocationCommand::GetState(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0;
  v9 = 0LL;
  v6 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v9 + 72LL))(
           v9,
           3 - (unsigned int)(*((_BYTE *)this + 24) != 0),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v8);
    if ( v6 >= 0 && AreItemsEqualByPath(*((struct IShellItem **)this + 4), v8) )
      *a4 |= 8u;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}

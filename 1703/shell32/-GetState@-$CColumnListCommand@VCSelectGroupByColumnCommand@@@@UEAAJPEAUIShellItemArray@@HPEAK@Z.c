/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A0230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::GetState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  v5 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    *a4 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)v5;
}

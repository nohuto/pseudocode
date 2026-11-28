/*
 * XREFs of ?Invoke@CSizeAllColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSizeAllColumnsCommand::Invoke(
        CSizeAllColumnsCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown *v3; // rcx
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this - 1);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}

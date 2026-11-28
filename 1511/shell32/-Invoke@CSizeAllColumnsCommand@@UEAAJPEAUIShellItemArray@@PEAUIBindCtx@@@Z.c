/*
 * XREFs of ?Invoke@CSizeAllColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DC1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSizeAllColumnsCommand::Invoke(
        CSizeAllColumnsCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown *v3; // rcx
  HRESULT v4; // esi
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this - 1);
  v6 = 0LL;
  v4 = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &v6);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 40LL))(v6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v4;
}

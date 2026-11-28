/*
 * XREFs of ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B12C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B149C (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B46F0 (-_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CNewItemCommand::GetState(
        CNewItemCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct IUnknown *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_INewMenuClient,
         &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0,
         &ppvOut) < 0
    || (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) < 0
    || (_DWORD)pv )
  {
    v6 = (struct IUnknown *)*((_QWORD *)this - 1);
    pv = 0LL;
    if ( (int)IUnknown_GetIDListFromView(v6, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0
      && !_IsDestTargetFolderReadOnly((const struct _ITEMIDLIST_ABSOLUTE *)pv) )
    {
      *a4 = 0;
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return 0LL;
}

/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18026F290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x180273D00 (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x180509818 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall COpenCommand::GetBackgroundColor(COpenCommand *this, struct IShellItemArray *a2, unsigned int *a3)
{
  int LinkTargetFromFirstItem; // ebx
  __int64 v5; // rdi
  BOOL v7[2]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  v9 = 0LL;
  LinkTargetFromFirstItem = COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v9);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    *(_QWORD *)v7 = 0LL;
    LinkTargetFromFirstItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v9->lpVtbl->BindToHandler)(
                                v9,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                                v7);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      pv = 0LL;
      v5 = *(_QWORD *)v7;
      CoTaskMemFree(0LL);
      LinkTargetFromFirstItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                  v5,
                                  458757LL,
                                  0LL,
                                  &pv);
      if ( LinkTargetFromFirstItem >= 0 )
      {
        LinkTargetFromFirstItem = GetBackgroundColorForAppUserModelId((PCWSTR)pv, a3);
        if ( LinkTargetFromFirstItem >= 0 )
          LinkTargetFromFirstItem = 0;
      }
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)LinkTargetFromFirstItem;
}

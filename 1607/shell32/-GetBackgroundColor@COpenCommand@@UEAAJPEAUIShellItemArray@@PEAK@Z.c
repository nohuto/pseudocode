/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1800108B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001085C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ @ 0x1800422B0 (--1-$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804F858C (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall COpenCommand::GetBackgroundColor(COpenCommand *this, struct IShellItemArray *a2, unsigned int *a3)
{
  int LinkTargetFromFirstItem; // ebx
  __int64 v6; // rbx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  v9 = 0LL;
  LinkTargetFromFirstItem = COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v9);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    v8 = 0LL;
    LinkTargetFromFirstItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v9->lpVtbl->BindToHandler)(
                                v9,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                                &v8);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      pv = 0LL;
      v6 = v8;
      CoTaskMemFree(0LL);
      LinkTargetFromFirstItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
                                  v6,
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
    ATL::CComPtr<IAssociationArray>::~CComPtr<IAssociationArray>(&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return (unsigned int)LinkTargetFromFirstItem;
}

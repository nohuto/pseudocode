/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18000D3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18000D384 (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18047D510 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  return (unsigned int)LinkTargetFromFirstItem;
}

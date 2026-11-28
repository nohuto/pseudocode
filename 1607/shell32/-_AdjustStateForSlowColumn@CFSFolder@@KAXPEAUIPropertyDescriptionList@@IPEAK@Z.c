/*
 * XREFs of ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18043DC7C
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x18036CAC0 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18043AB50 (-GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x180184FC8 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSFolder::_AdjustStateForSlowColumn(struct IPropertyDescriptionList *a1, __int64 a2, unsigned int *a3)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, __int64 *))lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v5) >= 0
    && (*(int (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, &v6) >= 0 )
  {
    CFSFolder::_AdjustStateForSlowProperty(&v6, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
}

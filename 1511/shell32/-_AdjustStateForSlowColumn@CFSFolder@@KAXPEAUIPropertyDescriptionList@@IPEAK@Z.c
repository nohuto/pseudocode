/*
 * XREFs of ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x180423CAC
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x1803B8C00 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18041FA00 (-GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1800DE034 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFSFolder::_AdjustStateForSlowColumn(
        struct IPropertyDescriptionList *a1,
        unsigned int a2,
        unsigned int *a3)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-40h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))lpVtbl->GetAt)(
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

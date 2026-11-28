/*
 * XREFs of ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804CD804
 * Callers:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1804CD8D0 (--_GCBackPropSheetPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804CE294 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

void __fastcall CBackPropSheetPage::~CBackPropSheetPage(CBackPropSheetPage *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 5) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 685, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 686, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 687, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 688, 0LL);
  v2 = *((_QWORD *)this + 691);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 691) = 0LL;
  }
  ReleaseActiveDesktop(&g_pActiveDesk);
  *((_QWORD *)this + 2) = &CObjectCLSID::`vftable';
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}

/*
 * XREFs of ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180404AA4
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180405A14 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180405CD0 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18003D494 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetKeyArrayFromPropertyList @ 0x1801305BC (GetKeyArrayFromPropertyList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1804052DC (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 */

void __fastcall CMetadataExtractorWorkItem::_AddListToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int *v7; // rdi
  unsigned int i; // esi
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  int *v13; // [rsp+38h] [rbp-30h]
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  v7 = a5;
  v13 = a5;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(a3, &v16) >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v15) >= 0 )
    {
      if ( (int)GetKeyArrayFromPropertyList((__int64)a3, &hMem, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, hMem, v12);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v7 = v13;
    }
    for ( i = 0; (unsigned int)CFrameWorkItem::_ShouldContinue(this) && i < v16; ++i )
    {
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddToPropArray(this, a2, (struct IPropertyDescription *)hMem, a4, v7);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      v7 = v13;
    }
  }
}

/*
 * XREFs of ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1804052DC
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180404AA4 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18040519C (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180405A14 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180405CD0 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x1804049D4 (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180408FC4 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  int Value; // ebx
  CMetadataExtractorWorkItem *v10; // rcx
  int v11; // esi
  struct _tagpropertykey v13; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-41h] BYREF
  __int64 v15; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v16[4]; // [rsp+60h] [rbp-31h] BYREF
  enum PROPDESC_VIEW_FLAGS v17; // [rsp+64h] [rbp-2Dh] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-29h] BYREF
  struct _tagpropertykey v19; // [rsp+80h] [rbp-11h] BYREF

  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a3->lpVtbl->GetViewFlags)(
            a3,
            &v17);
  if ( Value >= 0 )
  {
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3,
              &v19);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v13 = v19;
      Value = CMetadataExtractorWorkItem::_GetValue(v10, a4, a2, &v13, &pvar);
      if ( Value >= 0 )
      {
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          v11 = 1;
          if ( *((_DWORD *)this + 29) != 1 )
          {
            ((void (__fastcall *)(struct IPropertyDescription *, __int64, _BYTE *))a3->lpVtbl->GetTypeFlags)(
              a3,
              2LL,
              v16);
            if ( (v16[0] & 2) == 0 )
            {
              v11 = 0;
              if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                     a2,
                     &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                     &v15) >= 0 )
              {
                LOBYTE(v11) = (*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v15 + 24LL))(
                                v15,
                                &v19) != 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
          }
          if ( !*(_WORD *)pv && (v11 || (v17 & 0x20) != 0) )
          {
            Value = -2147024809;
          }
          else
          {
            Value = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v19, &pvar, (unsigned int)v17, v11);
            if ( a5 && !v11 )
              *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}

/*
 * XREFs of ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180405CD0
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1804040E0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x180404968 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180404AA4 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18040519C (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1804052DC (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x180405624 (-_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x1804061E4 (-_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPrope.c)
 */

void __fastcall CMetadataExtractorWorkItem::_ExtractSelection(
        CMetadataExtractorWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  BOOL v7; // r12d
  const struct _tagpropertykey *v8; // rdx
  unsigned int i; // r14d
  unsigned int j; // r14d
  void *v11; // rcx
  struct IPropertyDescriptionList *v12; // [rsp+30h] [rbp-49h] BYREF
  struct IPropertyDescription *v13; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  struct IPropertyStore *v15; // [rsp+48h] [rbp-31h] BYREF
  BOOL v16; // [rsp+50h] [rbp-29h] BYREF
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v18[24]; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-1h] BYREF

  lpVtbl = a3->lpVtbl;
  v16 = 0;
  v12 = 0LL;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, __int64, GUID *, struct IPropertyStore **))lpVtbl->GetPropertyStore)(
         a3,
         96LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v15) >= 0 )
  {
    if ( !*((_DWORD *)this + 47) )
    {
      if ( a2 == 1 )
      {
        ppv = 0LL;
        if ( (int)_GetNonEmptyPropertyDescriptionList(a3, v8, (struct IPropertyDescriptionList **)&ppv) >= 0
          || PSGetPropertyDescriptionListFromString(
               L"prop:System.ItemNameDisplay",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPVOID *))a3->lpVtbl->GetItemAt)(a3, 0LL, &pv) >= 0 )
          {
            for ( i = 0; i < 2; ++i )
            {
              if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     i,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v13) >= 0 )
              {
                if ( (int)CMetadataExtractorWorkItem::_AddTitleToPropArray(this, (struct IShellItem *)pv, v15, v13) >= 0 )
                  ++*((_DWORD *)this + 22);
                ((void (__fastcall *)(struct IPropertyDescription *))v13->lpVtbl->Release)(v13);
              }
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !*((_DWORD *)this + 46) && (int)CMetadataExtractorWorkItem::_AddFileCount(this, a2) >= 0 )
      {
        ++*((_DWORD *)this + 22);
      }
    }
    if ( ((int (__fastcall *)(struct IShellItemArray *, const PROPERTYKEY *, GUID *, struct IPropertyDescriptionList **))a3->lpVtbl->GetPropertyDescriptionList)(
           a3,
           &PKEY_PropList_PreviewDetails,
           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v12) >= 0 )
    {
      if ( !*((_DWORD *)this + 47) )
      {
        ppv = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v15, (struct IPropertyDescription *)ppv, 0LL, &v16);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
      }
      CMetadataExtractorWorkItem::_AddListToPropArray(this, v15, v12, 0LL, &v16);
      v7 = v16;
    }
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  if ( v12 )
  {
    if ( v7 )
    {
      if ( (unsigned int)CMetadataExtractorWorkItem::_ComputeItemReadOnly(this, a3) )
      {
        if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, BOOL *))v12->lpVtbl->GetCount)(v12, &v16) >= 0 )
        {
          for ( j = 0; j < v16; ++j )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v12->lpVtbl->GetAt)(
                   v12,
                   j,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v13) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v13->lpVtbl->GetPropertyKey)(v13, v18) >= 0
                && (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 10) + 72LL))(
                     *((_QWORD *)this + 10),
                     v18,
                     &pvar,
                     &ppv) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v13->lpVtbl->FormatForDisplay)(
                       v13,
                       &pvar,
                       0LL,
                       &pv) >= 0 )
                {
                  v11 = pv;
                  if ( !*(_WORD *)pv )
                  {
                    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 12) + 64LL))(
                      *((_QWORD *)this + 12),
                      v18);
                    v11 = pv;
                  }
                  CoTaskMemFree(v11);
                }
                PropVariantClear(&pvar);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v13->lpVtbl->Release)(v13);
            }
          }
        }
      }
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)&v12);
}

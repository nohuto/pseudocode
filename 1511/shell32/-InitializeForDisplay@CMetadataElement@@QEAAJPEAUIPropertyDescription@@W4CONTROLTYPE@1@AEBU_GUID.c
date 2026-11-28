/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18003F1BC
 * Callers:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18003B9DC (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180404FD4 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180407178 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804084B0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18003F12C (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1804038FC (-_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 */

__int64 __fastcall CMetadataElement::InitializeForDisplay(__int64 a1, IUnknown *a2, int a3, __int64 a4, char a5)
{
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  GUID **v14; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 200), a2);
  result = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
             &punk);
  if ( (int)result < 0 )
    return result;
  IUnknown_Set((IUnknown **)(a1 + 208), punk);
  *(_BYTE *)(a1 + 260) = a3 == 0;
  *(GUID *)(a1 + 220) = GUID_NULL;
  if ( !a3 )
  {
    *(_BYTE *)(a1 + 260) = 1;
LABEL_4:
    *(_DWORD *)(a1 + 216) = 1;
    goto LABEL_5;
  }
  if ( a3 == 1 )
  {
    ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 2LL, &v17);
    if ( !*(_BYTE *)(a1 + 260) )
    {
      v12 = (unsigned __int8)(v17 & 2) >> 1;
      *(_BYTE *)(a1 + 260) = (unsigned __int8)(v17 & 2) >> 1;
      if ( !(_BYTE)v12 )
        *(_BYTE *)(a1 + 260) = (unsigned __int8)_HasEditControl(*(_QWORD *)(a1 + 208)) == 0;
    }
    goto LABEL_4;
  }
LABEL_5:
  v9 = *(_BYTE *)(a1 + 260) == 0;
  *(_BYTE *)(a1 + 262) = 0;
  if ( !v9 && ((int (__fastcall *)(IUnknown *, _QWORD, IID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rclsid) >= 0 )
  {
    v10 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
      *(_BYTE *)(a1 + 262) = 0;
      if ( a5 )
      {
        v13 = 0;
        v14 = &CMetadataElement::c_rgclsidSuppressedMultiSelection;
        do
        {
          if ( *(_BYTE *)(a1 + 262) )
            break;
          v11 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&(*v14)->Data1;
          if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&(*v14)->Data1 )
            v11 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)(*v14)->Data4;
          if ( !v11 )
            *(_BYTE *)(a1 + 262) = 1;
          ++v13;
          ++v14;
        }
        while ( !v13 );
      }
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 128LL))(*(_QWORD *)SecuritySet, &v17) >= 0
          && (v17 & 6) == 6 )
        {
          *(_BYTE *)(a1 + 260) = 0;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
}

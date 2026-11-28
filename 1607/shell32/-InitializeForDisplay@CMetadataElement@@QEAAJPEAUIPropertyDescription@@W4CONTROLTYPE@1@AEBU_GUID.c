/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180121738
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x18001C318 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001D200 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18011A730 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804255B0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18011EAD0 (-GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z.c)
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x1801216A8 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18042308C (-_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 */

__int64 __fastcall CMetadataElement::InitializeForDisplay(__int64 a1, IUnknown *a2, int a3, __int64 a4, char a5)
{
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // rax
  CPropertyControlBase *v11; // rdi
  __int64 (__fastcall *v12)(CPropertyControlBase *, int *); // rax
  int DrawFlags; // eax
  int v14; // eax
  int v15; // ecx
  GUID **v16; // rdx
  __int64 v17; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  CPropertyControlBase *ppv; // [rsp+38h] [rbp-28h] BYREF
  int v20; // [rsp+40h] [rbp-20h] BYREF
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
    ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 2LL, &v20);
    if ( !*(_BYTE *)(a1 + 260) )
    {
      v14 = (unsigned __int8)(v20 & 2) >> 1;
      *(_BYTE *)(a1 + 260) = (unsigned __int8)(v20 & 2) >> 1;
      if ( !(_BYTE)v14 )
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
        v15 = 0;
        v16 = &CMetadataElement::c_rgclsidSuppressedMultiSelection;
        do
        {
          if ( *(_BYTE *)(a1 + 262) )
            break;
          v17 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&(*v16)->Data1;
          if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&(*v16)->Data1 )
            v17 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)(*v16)->Data4;
          if ( !v17 )
            *(_BYTE *)(a1 + 262) = 1;
          ++v15;
          ++v16;
        }
        while ( !v15 );
      }
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, (LPVOID *)&ppv) >= 0 )
      {
        v11 = ppv;
        v12 = *(__int64 (__fastcall **)(CPropertyControlBase *, int *))(*(_QWORD *)ppv + 128LL);
        if ( v12 == CPropertyControlBase::GetDrawFlags )
        {
          DrawFlags = CPropertyControlBase::GetDrawFlags(ppv, &v20);
        }
        else
        {
          DrawFlags = v12(ppv, &v20);
          v11 = ppv;
        }
        if ( DrawFlags >= 0 && (v20 & 6) == 6 )
          *(_BYTE *)(a1 + 260) = 0;
        (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
}

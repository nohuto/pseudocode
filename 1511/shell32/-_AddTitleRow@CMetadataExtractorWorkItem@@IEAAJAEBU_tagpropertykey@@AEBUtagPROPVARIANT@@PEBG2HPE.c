/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180404FD4
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180404E48 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18003F16C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18003F1BC (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1804073F4 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleRow(
        CMetadataExtractorWorkItem *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct DirectUI::DUIXmlParser *a7)
{
  HRESULT v11; // esi
  __int64 v12; // rax
  HRESULT v13; // eax
  struct DirectUI::Element *v14; // r9
  unsigned __int16 v15; // ax
  IUnknown **Descendent; // r14
  int v17; // esi
  __int64 v18; // r9
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v11 >= 0 )
  {
    if ( a2->pid != 12 )
      goto LABEL_7;
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileCount.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileCount.fmtid.Data4;
    if ( v12 )
    {
LABEL_7:
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v20 = 0LL;
      v11 = DirectUI::DUIXmlParser::CreateElement(a7, a4, 0LL, v14, 0LL, &v20);
      if ( v11 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v11;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v20);
      v15 = StrToID(a5);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v20, v15);
      if ( !Descendent )
      {
        v11 = -2147467259;
        goto LABEL_17;
      }
      if ( a6 )
      {
        v17 = 0;
      }
      else
      {
        *((_DWORD *)this + 30) = 1;
        v17 = 1;
      }
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v21) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v21);
        ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
      }
      v13 = CMetadataElement::InitializeForDisplay(
              (__int64)Descendent,
              (IUnknown *)ppv,
              v17,
              v18,
              *((_DWORD *)this + 45) > 1u);
    }
    else
    {
      v13 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 18),
              *((_DWORD *)this + 44),
              *((_DWORD *)this + 45),
              a7);
    }
    v11 = v13;
    goto LABEL_17;
  }
  return (unsigned int)v11;
}

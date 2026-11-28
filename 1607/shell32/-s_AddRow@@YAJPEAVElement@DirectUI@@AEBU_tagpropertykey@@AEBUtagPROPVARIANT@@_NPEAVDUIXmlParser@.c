/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001D200
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CF30 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180142444 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180120844 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1801216E8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180121738 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        char a4,
        struct DirectUI::DUIXmlParser *a5)
{
  HRESULT PropertyValue; // ebx
  unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // r14
  unsigned __int16 v15; // ax
  CMetadataElement *v16; // rax
  CMetadataElement *v17; // rdi
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-18h] BYREF

  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v22);
      if ( PropertyValue >= 0 )
      {
        v19 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v19);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add(a1, v19);
          v10 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv);
          if ( v10 )
          {
            v11 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v19, v11);
            if ( Descendent )
            {
              String = DirectUI::Value::CreateString(v10, 0LL);
              v14 = String;
              if ( String )
              {
                DirectUI::Element::SetValue(
                  Descendent,
                  (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                  1,
                  String);
                DirectUI::Value::Release(v14);
              }
              DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(Descendent, 1);
              DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(Descendent, 41);
              DirectUI::Element::SetAccState(Descendent, 64);
            }
            v15 = StrToID(L"PreviewMetadataControl");
            v16 = DirectUI::Element::FindDescendent(v19, v15);
            v17 = v16;
            if ( v16 )
            {
              CMetadataElement::SetCurrentValue(v16, v22);
              PropertyValue = CMetadataElement::InitializeForDisplay(v17, ppv, a4 == 0);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove(a1, v19);
                DirectUI::Element::Destroy(v19, 1);
              }
            }
            LocalFree(v10);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}

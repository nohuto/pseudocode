/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180407178
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x18012F9E4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180403D40 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18003F16C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18003F1BC (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        char a4,
        struct DirectUI::DUIXmlParser *a5,
        char a6)
{
  int PropertyValue; // esi
  unsigned __int16 *v10; // rdi
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // r14
  unsigned __int16 v15; // ax
  IUnknown **v16; // rax
  __int64 v17; // r14
  __int64 v18; // r9
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct IUnknown *v24; // [rsp+50h] [rbp-10h] BYREF

  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v24);
      if ( PropertyValue >= 0 )
      {
        v21 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v21);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add(a1, v21);
          v10 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
          if ( v10 )
          {
            v11 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v21, v11);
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
            v16 = (IUnknown **)DirectUI::Element::FindDescendent(v21, v15);
            v17 = (__int64)v16;
            if ( v16 )
            {
              CMetadataElement::SetCurrentValue(v16, v24);
              LOBYTE(v18) = a6;
              PropertyValue = CMetadataElement::InitializeForDisplay(v17, (IUnknown *)ppv, a4 == 0, v18, a6);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove(a1, v21);
                DirectUI::Element::Destroy(v21, 1);
              }
            }
            LocalFree(v10);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v24->lpVtbl->Release)(v24);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}

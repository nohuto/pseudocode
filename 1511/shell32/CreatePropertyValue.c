/*
 * XREFs of CreatePropertyValue @ 0x18003FC64
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18003BE10 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E3E0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032CE60 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032CFF0 (-v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032D0E0 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036F840 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392D90 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A12E8 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A88F0 (-v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180404FD4 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180407178 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804084B0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x180506F5C (IUnknown_SetPropertyKeyAndValue.c)
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x180013E60 (CMultipleValues_CreateInstance.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FB74 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18003FCC4 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CreatePropertyValue(
        struct tagPROPVARIANT *a1,
        struct _tagpropertykey *a2,
        struct _GUID *a3,
        void **a4)
{
  if ( (unsigned int)IsMultiValueProperty(a2) )
    return CMultipleValues_CreateInstance(a1, (__int64)a2, a3, a4);
  else
    return CPropertyValue_CreateInstance(a1, a2, a3, a4);
}

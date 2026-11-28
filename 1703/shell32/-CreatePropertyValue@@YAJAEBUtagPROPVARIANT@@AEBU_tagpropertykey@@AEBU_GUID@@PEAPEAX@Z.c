/*
 * XREFs of ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C568
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18000EE04 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031150 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188CD0 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x18018F4D4 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194D40 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194DF0 (-v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194ED0 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A58FC (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CEAA0 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034D3D0 (-v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180395EC0 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x180397070 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18047943C (IUnknown_SetPropertyKeyAndValue.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B494 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C5C4 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18001C744 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CreatePropertyValue(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  if ( (unsigned int)IsMultiValueProperty(a2) )
    return CMultipleValues_CreateInstance(pvarSrc, a2, a3, a4);
  else
    return CPropertyValue_CreateInstance(pvarSrc, a2, a3, a4);
}

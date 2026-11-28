/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F2D0
 * Callers:
 *     CStaticPropertyControl_CreateInstance @ 0x18000DF70 (CStaticPropertyControl_CreateInstance.c)
 *     CIconListControl_CreateInstance @ 0x18011E690 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2410 (-QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2420 (-QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2430 (-QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2440 (-QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2450 (-QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2460 (-QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCalendarControl_CreateInstance @ 0x1802692C0 (CCalendarControl_CreateInstance.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335870 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x180337608 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180339120 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180339310 (CDropListControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180339420 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1803394A0 (CSingleLineTextControl_CreateInstance.c)
 *     ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035D590 (-QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = QISearch(this, &stru_1805A4CE0, a2, a3);
  if ( result < 0 )
    return QISearch((char *)this + 16, &stru_1805B24B0, a2, a3);
  return result;
}

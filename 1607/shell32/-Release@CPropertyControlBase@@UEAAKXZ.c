/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011F320
 * Callers:
 *     CStaticPropertyControl_CreateInstance @ 0x18000DF70 (CStaticPropertyControl_CreateInstance.c)
 *     CIconListControl_CreateInstance @ 0x18011E690 (CIconListControl_CreateInstance.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x1801B24C0 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x1801B24D0 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x1801B24E0 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x1801B24F0 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x1801B2500 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x1801B2510 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     CCalendarControl_CreateInstance @ 0x1802692C0 (CCalendarControl_CreateInstance.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803379B0 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180337A10 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180339120 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180339310 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x1803393A0 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180339420 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1803394A0 (CSingleLineTextControl_CreateInstance.c)
 *     ?Release@CMVPEditControl@@UEAAKXZ @ 0x18035D790 (-Release@CMVPEditControl@@UEAAKXZ.c)
 * Callees:
 *     ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x18000DFF0 (--_ECStaticPropertyControl@@EEAAPEAXI@Z.c)
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18011F390 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx
  CStaticPropertyControl *(__fastcall *v3)(CStaticPropertyControl *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    v3 = *(CStaticPropertyControl *(__fastcall **)(CStaticPropertyControl *, char))(*(_QWORD *)this + 40LL);
    if ( (char *)v3 == (char *)CIconListControl::`scalar deleting destructor' )
    {
      CIconListControl::`scalar deleting destructor'(this, 1u);
    }
    else if ( v3 == CStaticPropertyControl::`vector deleting destructor' )
    {
      CStaticPropertyControl::`vector deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}

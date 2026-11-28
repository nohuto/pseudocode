/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x180358C38
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180358D20 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180359C30 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 34), 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)((char *)this + 568);
  v4 = 5LL;
  do
  {
    g_pfn_Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 45);
  if ( *((_QWORD *)this + 45) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 45);
  DirectUI::HWNDElement::~HWNDElement(this);
}

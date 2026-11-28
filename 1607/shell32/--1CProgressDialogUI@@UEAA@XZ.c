/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x18002338C
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180024680 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180022DE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@VElement@DirectUI@@V?$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAAHXZ @ 0x180024EC0 (-Destroy@-$CDPA_Base@VElement@DirectUI@@V-$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAA.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(HWND *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *this = (HWND)&CProgressDialogUI::`vftable';
  SetWindowLongPtrW(this[34], 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)this[37];
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)(this + 71);
  v4 = 5LL;
  do
  {
    g_pfn_Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)this[31];
  this[31] = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(this + 45);
  if ( this[45] )
    CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(this + 45);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)this);
}

/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x180031538
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180032760 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180030DE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1800938FC (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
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
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this + 45);
  if ( this[45] && !IsProcessShutdownInProgress() )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this + 45);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)this);
}

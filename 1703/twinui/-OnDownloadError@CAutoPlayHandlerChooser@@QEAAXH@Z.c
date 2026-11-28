/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801DC470
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1801DEA40 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnDownloadError(CAutoPlayHandlerChooser *this, int nResourceID)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  AutoPlayTile *pDownloadingTile; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  wchar_t *pszErrorText; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v4);
  if ( Descendent && SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, nResourceID, &pszErrorText) >= 0 )
  {
    DirectUI::Element::SetContentString(Descendent, pszErrorText);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    CoTaskMemFree(pszErrorText);
  }
  pDownloadingTile = this->_pDownloadingTile;
  if ( pDownloadingTile && pDownloadingTile->_fSelected )
  {
    v7 = StrToID(L"DetailText");
    v8 = DirectUI::Element::FindDescendent(this->_peRoot, v7);
    if ( v8 )
      DirectUI::Element::SetLayoutPos(v8, -3);
  }
}

/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801E4640
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2C50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801DCDD0 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801DCE90 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801E4890 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  int v2; // edi
  unsigned int dwContentType; // ecx
  wchar_t *v4; // rcx
  wchar_t *pszDescription; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x12u, WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids);
  }
  v2 = this->_pContentHandler->GetDescription(this->_pContentHandler, &pszDescription);
  if ( v2 >= 0 )
  {
    if ( !this->_fProximityVolume )
      CAutoPlayHandlerChooser::SetDetailTextContentType(this, pszDescription);
    dwContentType = this->_dwContentType;
    if ( (dwContentType & 0x100) != 0 || dwContentType == 0x8000 )
    {
      this->_fOptions |= 0xCu;
    }
    else if ( (dwContentType & 1) != 0
           || (unsigned int)SHWindowsPolicy(&POLID_DontSetAutoplayCheckbox) && !this->_fProximityVolume
           || this->_fPromptEachTime )
    {
      this->_fOptions |= 8u;
    }
    v4 = pszDescription;
    this->_fSaveDefault = (this->_fOptions & 8) == 0;
    CoTaskMemFree(v4);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this);
  return (unsigned int)v2;
}

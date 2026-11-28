/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1801E2440
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2C50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2B20 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, unsigned int dwContentTypeFinal)
{
  unsigned int v2; // r8d

  if ( (dwContentTypeFinal & this->_dwContentType) != dwContentTypeFinal )
  {
    v2 = dwContentTypeFinal | this->_dwContentType;
    this->_dwContentType = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
      this->_dwContentType = v2 | 0x100;
    CAutoplayDialog::_OnNewContentType(this, this->_dwContentType);
  }
  return 0LL;
}

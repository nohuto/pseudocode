/*
 * XREFs of ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x1802E3998
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802E3590 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1802E3B4C (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 */

HRESULT __fastcall CAttributeParserBase::_ParseAttribute_UnsignedFloat(CAttributeParserBase *this, unsigned int attrID)
{
  HRESULT result; // eax
  unsigned int cchValue; // [rsp+30h] [rbp+8h] BYREF
  const wchar_t *pszValue; // [rsp+40h] [rbp+18h] BYREF

  pszValue = 0LL;
  cchValue = 0;
  result = this->_spReader.ptr_->GetValue(this->_spReader.ptr_, &pszValue, &cchValue);
  if ( result >= 0 )
    return CAttributeParserBase::_ParseUnsignedFloat(this, attrID, pszValue, cchValue);
  return result;
}

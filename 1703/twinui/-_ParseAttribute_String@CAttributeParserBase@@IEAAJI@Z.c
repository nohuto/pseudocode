/*
 * XREFs of ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x1802E37EC
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802E3590 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_String(CAttributeParserBase *this, unsigned int attrID)
{
  __int64 v3; // rbx
  HRESULT v4; // eax
  ATTRIBUTEVALUE *rgAttributes; // rcx
  HRESULT v6; // edi
  __int64 v7; // rbx
  const wchar_t *pszValue; // [rsp+30h] [rbp+8h] BYREF
  unsigned int cchValue; // [rsp+38h] [rbp+10h] BYREF

  pszValue = 0LL;
  cchValue = 0;
  v3 = attrID;
  v4 = this->_spReader.ptr_->GetValue(this->_spReader.ptr_, &pszValue, &cchValue);
  rgAttributes = this->_rgAttributes;
  v6 = v4;
  v7 = v3;
  if ( rgAttributes[v7].type == VAL_STRING )
  {
    CoTaskMemFree(rgAttributes[v7].pszString);
    this->_rgAttributes[v7].type = VAL_NONE;
  }
  if ( v6 >= 0 )
  {
    v6 = SHStrDupW(pszValue, &this->_rgAttributes[v7].pszString);
    if ( v6 >= 0 )
      this->_rgAttributes[v7].type = VAL_STRING;
  }
  return (unsigned int)v6;
}

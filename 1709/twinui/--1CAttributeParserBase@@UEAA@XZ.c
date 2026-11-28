/*
 * XREFs of ??1CAttributeParserBase@@UEAA@XZ @ 0x1802B72B8
 * Callers:
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1802B7320 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x1802B72EC (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

void __fastcall CAttributeParserBase::~CAttributeParserBase(CAttributeParserBase *this, unsigned int a2)
{
  ATTRIBUTEVALUE *rgAttributes; // rcx

  this->__vftable = (CAttributeParserBase_vtbl *)CBadgeAttributeParser::`vftable';
  rgAttributes = this->_rgAttributes;
  if ( rgAttributes )
    ATTRIBUTEVALUE::`vector deleting destructor'(rgAttributes, a2);
  this->_rgAttributes = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spReader);
}

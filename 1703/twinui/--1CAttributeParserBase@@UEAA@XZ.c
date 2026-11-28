/*
 * XREFs of ??1CAttributeParserBase@@UEAA@XZ @ 0x1802E3528
 * Callers:
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1802E3560 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18018A438 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

void __fastcall CAttributeParserBase::~CAttributeParserBase(CAttributeParserBase *this)
{
  ATTRIBUTEVALUE *rgAttributes; // rcx

  this->__vftable = (CAttributeParserBase_vtbl *)CBadgeAttributeParser::`vftable';
  rgAttributes = this->_rgAttributes;
  if ( rgAttributes )
    ATTRIBUTEVALUE::`vector deleting destructor'(rgAttributes);
  this->_rgAttributes = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spReader);
}

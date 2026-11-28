/*
 * XREFs of ??1CAttributeParserBase@@UEAA@XZ @ 0x1803F0510
 * Callers:
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1803F0550 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x1802764E0 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

void __fastcall CAttributeParserBase::~CAttributeParserBase(CAttributeParserBase *this)
{
  ATTRIBUTEVALUE *v2; // rcx

  *(_QWORD *)this = &CAttributeParserBase::`vftable';
  v2 = (ATTRIBUTEVALUE *)*((_QWORD *)this + 6);
  if ( v2 )
    ATTRIBUTEVALUE::`vector deleting destructor'(v2);
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}

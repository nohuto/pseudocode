/*
 * XREFs of ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18018A438
 * Callers:
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x1800B2CD8 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x1802E3528 (--1CAttributeParserBase@@UEAA@XZ.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015C10 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

$14AEF35AC858BF5DE4D12F9AF67AC24A *__fastcall ATTRIBUTEVALUE::`vector deleting destructor'(ATTRIBUTEVALUE *this)
{
  $14AEF35AC858BF5DE4D12F9AF67AC24A *v1; // rbx

  v1 = &this[-1].8;
  `vector destructor iterator'(
    (char *)this,
    0x10uLL,
    (unsigned __int64)this[-1].pszString,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))ATTRIBUTEVALUE::~ATTRIBUTEVALUE);
  operator delete(v1);
  return v1;
}

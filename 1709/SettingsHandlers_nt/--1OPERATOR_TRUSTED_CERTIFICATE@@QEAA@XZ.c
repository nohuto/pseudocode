/*
 * XREFs of ??1OPERATOR_TRUSTED_CERTIFICATE@@QEAA@XZ @ 0x180209DA4
 * Callers:
 *     _COperator::_LoadAndGetContent_::_1_::dtor$26 @ 0x18020D274 (_COperator--_LoadAndGetContent_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall OPERATOR_TRUSTED_CERTIFICATE::~OPERATOR_TRUSTED_CERTIFICATE(BSTR *this)
{
  SysFreeString(this[1]);
  SysFreeString(*this);
}

/*
 * XREFs of ??1OPERATOR_TRUSTED_CERTIFICATE@@QEAA@XZ @ 0x18024DEEC
 * Callers:
 *     _COperator::_LoadAndGetContent_::_1_::dtor$26 @ 0x1802512D4 (_COperator--_LoadAndGetContent_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall OPERATOR_TRUSTED_CERTIFICATE::~OPERATOR_TRUSTED_CERTIFICATE(BSTR *this)
{
  SysFreeString(this[1]);
  SysFreeString(*this);
}

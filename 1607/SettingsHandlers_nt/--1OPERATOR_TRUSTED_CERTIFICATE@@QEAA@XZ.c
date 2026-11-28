/*
 * XREFs of ??1OPERATOR_TRUSTED_CERTIFICATE@@QEAA@XZ @ 0x1802ABA58
 * Callers:
 *     _COperator::_LoadAndGetContent_::_1_::dtor$26 @ 0x1802AEF4E (_COperator--_LoadAndGetContent_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall OPERATOR_TRUSTED_CERTIFICATE::~OPERATOR_TRUSTED_CERTIFICATE(BSTR *this)
{
  SysFreeString(this[1]);
  SysFreeString(*this);
}

/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801039CC
 * Callers:
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x180091729 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(void **this)
{
  CString::UnInitialize(this + 2, 1);
  CString::UnInitialize(this, 1);
}

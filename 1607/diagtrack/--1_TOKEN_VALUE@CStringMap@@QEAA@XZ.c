/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801072E4
 * Callers:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18010727C (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x180108B9B (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(void **this)
{
  CString::UnInitialize(this + 2, 1);
  CString::UnInitialize(this, 1);
}

/*
 * XREFs of ??1OsInformation@@QEAA@XZ @ 0x180147BB0
 * Callers:
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$2 @ 0x180147B3F (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$2.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall OsInformation::~OsInformation(void **this)
{
  CString::UnInitialize(this + 31, 1);
  CString::UnInitialize(this + 29, 1);
  CString::UnInitialize(this + 27, 1);
  CString::UnInitialize(this + 25, 1);
  CString::UnInitialize(this + 23, 1);
  CString::UnInitialize(this + 20, 1);
  CString::UnInitialize(this + 15, 1);
  CString::UnInitialize(this + 10, 1);
}

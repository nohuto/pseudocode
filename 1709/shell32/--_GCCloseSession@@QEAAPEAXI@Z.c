/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x1803CECF0
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x18025D620 (SHELL32_CDBurn_CloseSession.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CED1C (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 1);
  if ( v2 )
    DestroyIcon(v2);
  CZeroInitNew::operator delete(this);
  return this;
}

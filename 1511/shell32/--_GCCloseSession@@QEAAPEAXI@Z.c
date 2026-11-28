/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x18044F9B8
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x1802C0A70 (SHELL32_CDBurn_CloseSession.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x18044F9E8 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
